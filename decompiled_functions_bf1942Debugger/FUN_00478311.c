/*
 * Program: BF1942_r.exe
 * Function: FUN_00478311
 * Entry: 00478311
 * Naming: address-based
 */


undefined4 FUN_00478311(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return *(undefined4 *)(in_ECX + 4);
}


