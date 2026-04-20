/*
 * Program: BF1942_r.exe
 * Function: FUN_00478659
 * Entry: 00478659
 * Naming: address-based
 */


undefined4 FUN_00478659(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return *(undefined4 *)(in_ECX + 4);
}


