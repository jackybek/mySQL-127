This Makefile is to build
1. myApp.c => a PTP client app to test PTP synchronisation
2. SV_Ptp.c => instead of an executable it produces a libSvPtp.a file.  This library can be used in OPCServer-109 to integrate PTP synchronisation directly into the code.
3. CUrrently only Beagle bone Black can support PTP.  RPI4 cannot run timesync because it is missing Hardware Timestamping.
4. Need to upgrade to RPI5 to enable OPCServer to sync using PTP

a. PTP Server - mySQL-71
b. PTP client - mySQL-127
