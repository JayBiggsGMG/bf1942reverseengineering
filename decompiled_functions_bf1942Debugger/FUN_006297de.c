/*
 * Program: BF1942_r.exe
 * Function: FUN_006297de
 * Entry: 006297de
 * Naming: address-based
 */


undefined4 FUN_006297de(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  return *(undefined4 *)(in_ECX + 8);
}


