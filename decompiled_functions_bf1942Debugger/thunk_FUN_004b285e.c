/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004b285e
 * Entry: 004011a4
 * Naming: address-based
 */


void thunk_FUN_004b285e(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1) <= (uint)(*(int *)(in_ECX + 8) - iVar1))) {
    thunk_FUN_004b2782(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  else {
    uVar2 = thunk_FUN_004b226e(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


