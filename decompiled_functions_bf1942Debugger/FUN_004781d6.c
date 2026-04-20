/*
 * Program: BF1942_r.exe
 * Function: FUN_004781d6
 * Entry: 004781d6
 * Naming: address-based
 */


undefined4 FUN_004781d6(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return *(undefined4 *)(in_ECX + 4);
}


