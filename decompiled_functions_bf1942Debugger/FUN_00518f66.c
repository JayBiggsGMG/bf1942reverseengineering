/*
 * Program: BF1942_r.exe
 * Function: FUN_00518f66
 * Entry: 00518f66
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00518f66(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,char param_15)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined1 local_24 [8];
  int local_1c;
  int local_18 [2];
  float local_10;
  undefined4 *local_c;
  char local_5;
  
  thunk_FUN_0042a31f(0);
  if ((_DAT_00c27a60 & 1) == 0) {
    _DAT_00c27a60 = _DAT_00c27a60 | 1;
    DAT_00c27a58 = FUN_0050e34c();
    _DAT_00c27a5c = 0;
    _atexit((_func_4879 *)&LAB_00ae8c13);
  }
  FUN_0057bbd3(0x2000000);
  (**(code **)(*DAT_00c285d4 + 0x38))(&param_1,param_4,local_34,local_24);
  local_10 = 1.0 / param_4;
  local_5 = '\0';
  local_c = local_30;
  if (local_30 != local_2c) {
    do {
      uVar1 = *local_c;
      FUN_0050f612();
      local_18[0] = thunk_FUN_00420276();
      FUN_0050f6c0(DAT_00c27a58,local_18);
      iVar3 = FUN_004d4ccf();
      if (iVar3 != 0) {
        cVar2 = FUN_00518873(uVar1,param_1,param_2,param_3,local_10,param_4,param_5,param_6,param_7,
                             param_8,param_9,param_10,param_11,param_12,param_13);
        if (cVar2 != '\0') {
          local_5 = '\x01';
        }
      }
      piVar4 = (int *)thunk_FUN_004202ba();
      if (piVar4 != (int *)0x0) {
        local_1c = (**(code **)(*piVar4 + 0x40))();
        local_18[0] = **(int **)(local_1c + 4);
        if ((int *)local_18[0] != *(int **)(local_1c + 4)) {
          do {
            iVar3 = (**(code **)(**(int **)(local_18[0] + 0x10) + 0x10))();
            if ((iVar3 != 0) && ((*(byte *)(iVar3 + 4) & 1) == 0)) {
              iVar5 = FUN_004d4ccf();
              if (iVar5 != 0) {
                cVar2 = FUN_00518873(iVar3,param_1,param_2,param_3,local_10,param_4,param_5,param_6,
                                     param_7,param_8,param_9,param_10,param_11,param_12,param_13);
                if (cVar2 != '\0') {
                  local_5 = '\x01';
                }
              }
            }
            thunk_FUN_0046e20d();
          } while (local_18[0] != *(int *)(local_1c + 4));
        }
      }
      local_c = local_c + 1;
    } while (local_c != local_2c);
    if (((local_5 != '\0') && (param_15 == '\0')) && (0 < param_10)) {
      (**(code **)(*DAT_00c285dc + 0x18))(param_7);
      iVar3 = thunk_FUN_004204e0();
      if (iVar3 != 0) {
        iVar3 = param_10;
        thunk_FUN_004204e0(param_10);
        thunk_FUN_00423b94(iVar3);
      }
    }
  }
  thunk_FUN_0042cf41();
  return;
}


