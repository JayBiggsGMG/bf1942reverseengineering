/*
 * Program: BF1942_r.exe
 * Function: FUN_004787fd
 * Entry: 004787fd
 * Naming: address-based
 */


undefined4 FUN_004787fd(void)

{
  int in_ECX;
  
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 1;
  return *(undefined4 *)(in_ECX + 4);
}


