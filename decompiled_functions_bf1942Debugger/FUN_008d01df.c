/*
 * Program: BF1942_r.exe
 * Function: FUN_008d01df
 * Entry: 008d01df
 * Naming: address-based
 */


void FUN_008d01df(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10 [3];
  
  local_10[0] = *(int *)(param_1 + 0x4c);
  local_10[2] = 0;
  if (local_10[0] != 0) {
    local_10[1] = 0;
    piVar2 = (int *)FUN_008cea31(local_18,local_10);
    iVar1 = *piVar2;
    if ((char)piVar2[1] != '\0') {
      iVar3 = thunk_FUN_00494e6c(0x20);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        local_10[2] = 1;
        thunk_FUN_0042a31f(0);
        uVar4 = FUN_008cfe6f(local_20,param_2);
      }
      *(undefined4 *)(iVar1 + 0x10) = uVar4;
      if ((local_10[2] & 1U) != 0) {
        thunk_FUN_0042cf41();
      }
    }
    FUN_004e1030(&param_1);
  }
  return;
}


