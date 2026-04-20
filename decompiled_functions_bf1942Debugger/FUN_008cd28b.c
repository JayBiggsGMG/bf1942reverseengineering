/*
 * Program: BF1942_r.exe
 * Function: FUN_008cd28b
 * Entry: 008cd28b
 * Naming: address-based
 */


undefined4 FUN_008cd28b(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    if (param_1 < 0x4ec4ec5) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 0x34);
      *(int *)(in_ECX + 4) = iVar2;
      *(int *)(in_ECX + 8) = iVar2;
      *(uint *)(in_ECX + 0xc) = param_1 * 0x34 + iVar2;
    }
    else {
      FUN_008cbdfb();
    }
    uVar1 = 1;
  }
  return uVar1;
}


