// Original: ASEMaster_heartbeat
// Cleaned: ASEMaster::heartbeat
// Address: 0x086631BC


ssize_t ASEMaster_heartbeat(int param_1,int param_2,char *param_3)

{
  bool bVar1;
  ssize_t sVar2;
  time_t tVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  char local_86 [130];
  
  if ((X3022 == 0) || ((param_1 == -1 && (X3713 == -1)))) {
    sVar2 = -999;
  }
  else {
    tVar3 = time((time_t *)0x0);
    iVar8 = tVar3 * 1000;
    if (X3421 == 0) {
      X3421 = iVar8;
    }
    if (iVar8 - X3421 < 0) {
      sVar2 = 0;
    }
    else {
      builtin_strncpy(local_86 + 2,"\\hb\\",4);
      pcVar7 = local_86 + 6;
      pcVar5 = local_86 + 2;
      bVar1 = false;
      if (param_2 < 0) {
        param_2 = -param_2;
        bVar1 = true;
      }
      while (cVar4 = (char)param_2, 9 < param_2) {
        pcVar5 = pcVar5 + -1;
        param_2 = param_2 / 10;
        *pcVar5 = cVar4 + (char)param_2 * -10 + '0';
      }
      pcVar6 = pcVar5 + -1;
      *pcVar6 = cVar4 + '0';
      if (bVar1) {
        pcVar6 = pcVar5 + -2;
        *pcVar6 = '-';
      }
      for (; pcVar6 != local_86 + 2; pcVar6 = pcVar6 + 1) {
        *pcVar7 = *pcVar6;
        pcVar7 = pcVar7 + 1;
      }
      pcVar5 = local_86 + 6;
      pcVar7[(int)(local_86 + (6 - (int)pcVar5))] = '\\';
      cVar4 = *param_3;
      pcVar6 = pcVar7 + (int)(local_86 + (7 - (int)pcVar5));
      while (cVar4 != '\0') {
        *pcVar6 = *param_3;
        param_3 = param_3 + 1;
        pcVar6 = pcVar6 + 1;
        cVar4 = *param_3;
      }
      if (X3713 != -1) {
        param_1 = X3713;
      }
      X3421 = X2384 + iVar8;
      if (X2384 < 1800000) {
        X2384 = X2384 * 2;
      }
      if ((X3151 != 0) && (X2384 == 120000)) {
        X3421 = iVar8 + 86400000;
      }
      if (X3202._4_4_ != -1) {
        sendto(param_1,local_86 + 2,
               (size_t)(pcVar6 + (int)(pcVar7 + ((5 - (int)pcVar5) -
                                                (int)(pcVar7 + (int)(local_86 + (7 - (int)pcVar5))))
                                      )),0,(sockaddr *)X3202,0x10);
      }
      sVar2 = sendto(param_1,local_86 + 2,
                     (size_t)(pcVar6 + (int)(pcVar7 + ((5 - (int)pcVar5) -
                                                      (int)(pcVar7 + (int)(local_86 +
                                                                          (7 - (int)pcVar5)))))),0,
                     (sockaddr *)X3201,0x10);
    }
  }
  return sVar2;
}

