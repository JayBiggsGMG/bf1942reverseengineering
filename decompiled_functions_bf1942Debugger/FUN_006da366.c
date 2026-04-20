/*
 * Program: BF1942_r.exe
 * Function: FUN_006da366
 * Entry: 006da366
 * Naming: address-based
 */


void FUN_006da366(void)

{
  int in_ECX;
  int iVar1;
  
  for (iVar1 = *(int *)(in_ECX + 0x6c); iVar1 != *(int *)(in_ECX + 0x70); iVar1 = iVar1 + 4) {
    FUN_006d813b(*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c));
  }
  for (iVar1 = *(int *)(in_ECX + 0x4c); iVar1 != *(int *)(in_ECX + 0x50); iVar1 = iVar1 + 4) {
    FUN_006d813b(*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c));
  }
  for (iVar1 = *(int *)(in_ECX + 0x5c); iVar1 != *(int *)(in_ECX + 0x60); iVar1 = iVar1 + 4) {
    FUN_006d813b(*(undefined4 *)(in_ECX + 0x98),*(undefined4 *)(in_ECX + 0x9c));
  }
  (**(code **)(**(int **)(in_ECX + 0xb0) + 0x30))();
  FUN_006d9bd6(0,0);
  FUN_006d9bd6(0,0);
  FUN_006d9bd6(0,0);
  DAT_00c74de8 = 0;
  return;
}


