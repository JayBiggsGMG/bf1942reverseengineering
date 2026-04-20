/*
 * Program: BF1942_r.exe
 * Function: FUN_0088aad1
 * Entry: 0088aad1
 * Naming: address-based
 */


void FUN_0088aad1(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 8);
  uVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x1c))();
  thunk_FUN_0042ab8a(iVar1 + 0x80,uVar2);
  return;
}


