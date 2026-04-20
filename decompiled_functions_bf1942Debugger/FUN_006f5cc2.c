/*
 * Program: BF1942_r.exe
 * Function: FUN_006f5cc2
 * Entry: 006f5cc2
 * Naming: address-based
 */


undefined4 FUN_006f5cc2(uint param_1)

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
    if (param_1 < 0xccccccd) {
      iVar2 = thunk_FUN_00494e6c(param_1 * 0x14);
      *(uint *)(in_ECX + 0xc) = param_1 * 0x14 + iVar2;
      *(int *)(in_ECX + 4) = iVar2;
      *(int *)(in_ECX + 8) = iVar2;
    }
    else {
      FUN_006f3c69();
    }
    uVar1 = 1;
  }
  return uVar1;
}


