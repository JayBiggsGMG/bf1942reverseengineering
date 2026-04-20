/*
 * Program: BF1942_r.exe
 * Function: FUN_008adf11
 * Entry: 008adf11
 * Naming: address-based
 */


undefined4 FUN_008adf11(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x24) == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(*(int *)(*(int *)(in_ECX + 0x20) + 4) + 8) != param_1) {
      uVar1 = 0;
      if (*(undefined4 **)(in_ECX + 0x20) != (undefined4 *)0x0) {
        uVar1 = **(undefined4 **)(in_ECX + 0x20);
      }
      piVar2 = (int *)FUN_008ad90b(uVar1,*(int *)(in_ECX + 0x20));
      if (*(int *)(*piVar2 + 8) != param_1) {
        return 0;
      }
    }
    FUN_008adce8();
    uVar1 = 1;
  }
  return uVar1;
}


