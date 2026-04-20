/*
 * Program: BF1942_r.exe
 * Function: FUN_005e813f
 * Entry: 005e813f
 * Naming: address-based
 */


void FUN_005e813f(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 8) != 0) {
    FUN_005e8110(*(int *)(in_ECX + 8));
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  return;
}


