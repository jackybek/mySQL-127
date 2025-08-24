HOME=/home/debian/
CC=/usr/bin/cc -I/usr/include -g
PMC= config.o hash.o interface.o msg.o phc.o my_pmc.o pmc_common.o print.o $(SECURITY) sk.o tlv.o $(TRANSP) util.o version.o myApp.o
PTP4L= bmc.o clock.o clockadj.o clockcheck.o config.o designated_fsm.o \
 e2e_tc.o fault.o $(FILTERS) fsm.o hash.o interface.o monitor.o msg.o phc.o \
 pmc_common.o port.o port_signaling.o pqueue.o print.o my_ptp4l.o p2p_tc.o rtnl.o \
 $(SECURITY) $(SERVOS) sk.o stats.o tc.o $(TRANSP) telecom.o tlv.o tsproc.o \
 unicast_client.o unicast_fsm.o unicast_service.o util.o version.o


SECURITY=
TRANSP= raw.o transport.o udp.o udp6.o uds.o
FILTERS= filter.o mave.o mmedian.o
SERVOS= linreg.o ntpshm.o nullf.o pi.o refclock_sock.o servo.o
LIBS= -lrt -lm -pthread
DEPS=

all: myPtpApp libSvPtp.a

%.o: %.c $(DEPS)
        $(CC) -c  $< -o $@

myApp.o : myApp.c
        $(CC) -c myApp.c -o myApp.o

SV_Ptp.o : SV_Ptp.c
        $(CC) -c SV_Ptp.c -o SV_Ptp.o

libSvPtp.a : SV_Ptp.o
        @echo "\033[0;33m Generating $@ from:\033[0m" $<
        ar rcs libSvPtp.a $(PTP4L) $(SECURITY) $(TRANSP) $(FILTERS) $(SERVOS) $(PMC) $(PTP4L) SV_Ptp.o
        @echo "\033[0;32m [OK] $@ \033[0m"
#       @echo "\033[0;32m [OK] \033[0m       \033[0;33m Compiling:\033[0m" $<


myPtpApp : $(OBJ) $(OBJ1) $(SECURITY) $(TRANSP) $(FILTERS) $(SERVOS) $(PMC) $(PTP4L)
        $(CC) -o $@ $^ $(LIBS)
