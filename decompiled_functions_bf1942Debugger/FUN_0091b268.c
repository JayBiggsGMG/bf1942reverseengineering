/*
 * Program: BF1942_r.exe
 * Function: FUN_0091b268
 * Entry: 0091b268
 * Naming: address-based
 */


undefined4 FUN_0091b268(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_00918622();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0091ae8a();
  *(undefined1 *)(in_ECX + 9) = 0;
  *(int *)(in_ECX + 0x40) = *(int *)(in_ECX + 0x40) + 1;
  *(undefined1 *)(in_ECX + 8) = 1;
  return *(undefined4 *)(in_ECX + 0x40);
}


