// Original: gzseek
// Cleaned: gzseek
// Address: 0x080FDAA0


uint gzseek(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  uint uVar5;
  uint extraout_EDX_00;
  
  if ((((param_1 == (undefined4 *)0x0) || (param_3 == 2)) || (param_1[0xe] == -1)) ||
     (param_1[0xe] == -3)) {
    uVar5 = 0xffffffff;
  }
  else if (*(char *)(param_1 + 0x17) == 'w') {
    if (param_3 == 0) {
      param_2 = param_2 - param_1[2];
    }
    uVar5 = 0xffffffff;
    if (-1 < (int)param_2) {
      if (param_1[0x11] == 0) {
        pvVar2 = malloc(0x4000);
        param_1[0x11] = pvVar2;
        memset(pvVar2,0,0x4000);
        uVar5 = extraout_EDX_00;
      }
      for (; 0 < (int)param_2; param_2 = param_2 - iVar1) {
        uVar3 = 0x4000;
        if ((int)param_2 < 0x4000) {
          uVar3 = param_2;
        }
        iVar1 = gzwrite(param_1,param_1[0x11],uVar3,uVar5);
        uVar5 = 0xffffffff;
        if (iVar1 == 0) {
          return 0xffffffff;
        }
      }
      uVar5 = param_1[2];
    }
  }
  else {
    if (param_3 == 1) {
      param_2 = param_2 + param_1[5];
    }
    uVar5 = 0xffffffff;
    if (-1 < (int)param_2) {
      if (param_1[0x16] == 0) {
        if (param_2 < (uint)param_1[5]) {
          iVar1 = gzrewind(param_1);
          if (iVar1 < 0) {
            return 0xffffffff;
          }
        }
        else {
          param_2 = param_2 - param_1[5];
        }
        uVar4 = 0xffffffff;
        if ((param_2 != 0) && (param_1[0x12] == 0)) {
          pvVar2 = malloc(0x4000);
          param_1[0x12] = pvVar2;
          uVar4 = extraout_EDX;
        }
        for (; 0 < (int)param_2; param_2 = param_2 - iVar1) {
          uVar5 = 0x4000;
          if ((int)param_2 < 0x4000) {
            uVar5 = param_2;
          }
          iVar1 = gzread(param_1,param_1[0x12],uVar5,uVar4);
          uVar4 = 0xffffffff;
          if (iVar1 < 1) {
            return 0xffffffff;
          }
        }
        uVar5 = param_1[5];
      }
      else {
        param_1[1] = 0;
        *param_1 = param_1[0x11];
        iVar1 = fseek((FILE *)param_1[0x10],param_2,0);
        uVar5 = 0xffffffff;
        if (-1 < iVar1) {
          param_1[5] = param_2;
          param_1[2] = param_2;
          uVar5 = param_2;
        }
      }
    }
  }
  return uVar5;
}

