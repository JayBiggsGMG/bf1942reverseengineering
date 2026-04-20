/*
 * Program: BF1942_r.exe
 * Function: FUN_0050156a
 * Entry: 0050156a
 * Naming: address-based
 */


int FUN_0050156a(void)

{
  int in_ECX;
  int iVar1;
  
  if ((*(int **)(in_ECX + 0x50) != (int *)0x0) && ((*(uint *)(in_ECX + 4) & 0x110000) == 0x110000))
  {
    iVar1 = in_ECX + 0x74;
    (**(code **)(**(int **)(in_ECX + 0x50) + 0x3c))(iVar1);
    FUN_0050096d(iVar1);
    *(byte *)(in_ECX + 6) = *(byte *)(in_ECX + 6) & 0xef;
  }
  return *(int *)(in_ECX + 0xf4) + 0x30;
}


