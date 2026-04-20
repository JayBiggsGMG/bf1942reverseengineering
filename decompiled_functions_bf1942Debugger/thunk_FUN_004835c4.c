/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004835c4
 * Entry: 00406ab9
 * Naming: address-based
 */


void thunk_FUN_004835c4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1) <= (uint)(*(int *)(in_ECX + 8) - iVar1))) {
    thunk_FUN_00481fab(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  else {
    uVar2 = thunk_FUN_0048019a(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


