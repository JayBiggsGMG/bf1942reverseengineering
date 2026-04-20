/*
 * Program: BF1942_r.exe
 * Function: FUN_008de8e1
 * Entry: 008de8e1
 * Naming: address-based
 */


void FUN_008de8e1(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,float param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  uVar2 = FUN_008a0d55(&local_3c,&param_3,param_8);
  iVar4 = param_6;
  FUN_007f4267(uVar2);
  iVar3 = *param_2 - *(int *)(*(int *)(iVar4 + 8) + -0xc);
  iVar4 = param_2[2] - *(int *)(*(int *)(iVar4 + 8) + -4);
  local_c = iVar4 * iVar4 + iVar3 * iVar3;
  if ((float)local_c <= param_7) {
    iVar4 = 0;
    do {
      cVar1 = FUN_008d1cdf(param_8,iVar4);
      if (cVar1 == '\0') {
LAB_008de9ba:
        cVar1 = FUN_008d1d00(param_8,iVar4);
        if (cVar1 == '\0') {
LAB_008dea39:
          local_2c = 0;
          local_30 = param_3;
          local_28 = param_5 + -0x40;
          cVar1 = FUN_0080416c();
          if (cVar1 != '\0') {
            local_c = FUN_008dc46e(&local_30);
            cVar1 = FUN_0089f136(iVar4);
            if (cVar1 != '\0') {
              cVar1 = FUN_008dc149(iVar4);
              if (cVar1 == '\0') {
                cVar1 = FUN_008d1cdf(iVar4,param_8);
                if (cVar1 != '\0') {
                  FUN_008dc1cc(iVar4);
                  FUN_008de8e1(local_c,param_2,local_30,local_2c,local_28,param_6,param_7,iVar4);
                  local_38 = 0;
                  local_3c = 0x40 - param_3;
                  local_34 = param_5;
                  cVar1 = FUN_0080416c();
                  if (cVar1 != '\0') {
                    local_c = FUN_008dc46e(&local_3c);
                    cVar1 = FUN_0089f136(iVar4);
                    if (cVar1 != '\0') {
                      cVar1 = FUN_008dc149(iVar4);
                      if (cVar1 == '\0') {
                        cVar1 = FUN_008d1d00(iVar4,param_8);
                        if (cVar1 != '\0') {
                          FUN_008dc1cc(iVar4);
                          FUN_008de8e1(local_c,param_2,local_3c,local_38,local_34,param_6,param_7,
                                       iVar4);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          local_20 = 0;
          local_24 = param_3 + 0x40;
          local_1c = param_5;
          cVar1 = FUN_0080416c();
          if (cVar1 != '\0') {
            local_c = FUN_008dc46e(&local_24);
            cVar1 = FUN_008dc149(iVar4);
            if (cVar1 == '\0') {
              FUN_008dc1cc(iVar4);
              FUN_008de8e1(local_c,param_2,local_24,local_20,local_1c,param_6,param_7,iVar4);
              goto LAB_008dea39;
            }
          }
        }
      }
      else {
        local_14 = 0;
        local_18 = param_3;
        local_10 = param_5 + 0x40;
        cVar1 = FUN_0080416c();
        if (cVar1 != '\0') {
          local_c = FUN_008dc46e(&local_18);
          cVar1 = FUN_008dc149(iVar4);
          if (cVar1 == '\0') {
            FUN_008dc1cc(iVar4);
            FUN_008de8e1(local_c,param_2,local_18,local_14,local_10,param_6,param_7,iVar4);
            goto LAB_008de9ba;
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 4);
  }
  return;
}


