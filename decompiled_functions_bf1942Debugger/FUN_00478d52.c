/*
 * Program: BF1942_r.exe
 * Function: FUN_00478d52
 * Entry: 00478d52
 * Naming: address-based
 */


undefined4 FUN_00478d52(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return *(undefined4 *)(in_ECX + 4);
}


