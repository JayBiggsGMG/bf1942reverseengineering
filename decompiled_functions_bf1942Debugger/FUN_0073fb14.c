/*
 * Program: BF1942_r.exe
 * Function: FUN_0073fb14
 * Entry: 0073fb14
 * Naming: address-based
 */


int FUN_0073fb14(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                int param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 in_ECX;
  
  iVar2 = param_6;
  if (param_6 == 0) {
    iVar2 = thunk_FUN_00494e6c(0x58);
    if (iVar2 == 0) {
      param_4 = 0;
    }
    else {
      param_4 = FUN_00769133(in_ECX,param_1,param_2,param_3,param_4,param_5);
    }
    FUN_0073f7f8(&param_4);
    iVar2 = param_4;
    iVar3 = (**(code **)(*(int *)(param_4 + 0x10) + 0x10))();
    DAT_00d061e0 = DAT_00d061e0 + iVar3;
    DAT_00d061e4 = DAT_00d061e4 + 1;
  }
  else {
    piVar1 = (int *)(param_6 + 0x10);
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    DAT_00d061e0 = DAT_00d061e0 - iVar3;
    FUN_00768f45();
    FUN_00768ea2();
    FUN_007687e8(param_1,param_2,param_3,param_4,param_5);
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    DAT_00d061e0 = DAT_00d061e0 + iVar3;
  }
  if ((param_5 & 8) != 0) {
    FUN_0073ad3d(iVar2);
  }
  return iVar2;
}


