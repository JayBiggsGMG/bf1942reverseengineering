/*
 * Program: BF1942_r.exe
 * Function: FUN_006ea30d
 * Entry: 006ea30d
 * Naming: address-based
 */


undefined4 FUN_006ea30d(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + 1;
  return *(undefined4 *)(in_ECX + 8);
}


