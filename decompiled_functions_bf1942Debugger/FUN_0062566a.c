/*
 * Program: BF1942_r.exe
 * Function: FUN_0062566a
 * Entry: 0062566a
 * Naming: address-based
 */


uint FUN_0062566a(void)

{
  int iVar1;
  int in_ECX;
  
  if ((int)*(uint *)(in_ECX + 0x8f8) < 1) {
    return *(uint *)(in_ECX + 0x8f8) & 0xffffff00;
  }
  FUN_0062539c();
  *(int *)(in_ECX + 0x8f8) = *(int *)(in_ECX + 0x8f8) + -1;
  iVar1 = *(int *)(in_ECX + 0x8f8) * 0x94 + 0x32c + in_ECX;
  *(int *)(in_ECX + 0x8f4) = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


