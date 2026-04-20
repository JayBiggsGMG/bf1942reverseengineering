/*
 * Program: BF1942_r.exe
 * Function: FUN_00636403
 * Entry: 00636403
 * Naming: address-based
 */


void FUN_00636403(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 == 0) ||
     ((uint)(*(int *)(in_ECX + 0xc) - iVar1 >> 1) <= (uint)(*(int *)(in_ECX + 8) - iVar1 >> 1))) {
    FUN_00635c5e(&param_1,*(undefined4 *)(in_ECX + 8),param_1);
  }
  else {
    uVar2 = FUN_00634f1f(*(undefined4 *)(in_ECX + 8),1,param_1);
    *(undefined4 *)(in_ECX + 8) = uVar2;
  }
  return;
}


