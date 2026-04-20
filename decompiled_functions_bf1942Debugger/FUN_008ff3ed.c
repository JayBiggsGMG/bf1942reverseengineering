/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff3ed
 * Entry: 008ff3ed
 * Naming: address-based
 */


undefined4 FUN_008ff3ed(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
  if (in_ECX[0x13] == 0) {
    if (in_ECX[0x12] == 0) {
      uVar2 = (**(code **)(*in_ECX + 0x5c))(param_1);
    }
    else {
      iVar1 = thunk_FUN_00494e6c(0x18);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_0090a118(in_ECX[0x12]);
      }
    }
  }
  else {
    iVar1 = thunk_FUN_00494e6c(0x14);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*in_ECX + 0x5c))(param_1);
      uVar2 = FUN_008feeda(in_ECX[0x13],uVar2);
    }
  }
  return uVar2;
}


