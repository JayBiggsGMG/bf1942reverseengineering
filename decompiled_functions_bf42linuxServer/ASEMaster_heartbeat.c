// Original: ASEMaster_heartbeat
// Cleaned: ASEMaster::heartbeat
// Address: 0x08111990


ssize_t ASEMaster_heartbeat(int param_1,undefined4 param_2,undefined4 param_3)

{
  time_t tVar1;
  ssize_t sVar2;
  size_t __n;
  char local_9c [140];
  
  if ((initialized == 0) || ((param_1 == -1 && (sock == -1)))) {
    sVar2 = -999;
  }
  else {
    tVar1 = time((time_t *)0x0);
    if (tVar1 < nextmastertime) {
      sVar2 = 0;
    }
    else {
      __n = sprintf(local_9c,"\\heartbeat\\%d\\gamename\\%s\\",param_2,param_3);
      if (sock != -1) {
        param_1 = sock;
      }
      nextmastertime = masterreportinterval + tVar1;
      if (masterreportinterval < 300) {
        masterreportinterval = masterreportinterval * 2;
      }
      sVar2 = sendto(param_1,local_9c,__n,0,(sockaddr *)masteraddr,0x10);
    }
  }
  return sVar2;
}

