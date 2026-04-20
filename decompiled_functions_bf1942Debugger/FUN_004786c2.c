/*
 * Program: BF1942_r.exe
 * Function: FUN_004786c2
 * Entry: 004786c2
 * Naming: address-based
 */


undefined4 FUN_004786c2(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return *(undefined4 *)(in_ECX + 4);
}


