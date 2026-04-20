/*
 * Program: BF1942_r.exe
 * Function: FUN_006bcc8d
 * Entry: 006bcc8d
 * Naming: address-based
 */


int FUN_006bcc8d(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x2f8);
  iVar2 = *(int *)(in_ECX + 0x2ec);
  FUN_006bcba4(0);
  *(uint *)(in_ECX + 0x2f8) = (*(int *)(in_ECX + 0x2f8) + 1U) % *(uint *)(in_ECX + 0x2fc);
  return iVar1 * 0x10 + iVar2;
}


