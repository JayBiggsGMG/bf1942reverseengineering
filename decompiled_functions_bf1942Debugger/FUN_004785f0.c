/*
 * Program: BF1942_r.exe
 * Function: FUN_004785f0
 * Entry: 004785f0
 * Naming: address-based
 */


undefined4 FUN_004785f0(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return *(undefined4 *)(in_ECX + 4);
}


