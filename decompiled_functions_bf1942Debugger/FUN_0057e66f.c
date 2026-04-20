/*
 * Program: BF1942_r.exe
 * Function: FUN_0057e66f
 * Entry: 0057e66f
 * Naming: address-based
 */


void FUN_0057e66f(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x3c))(0,0xffffffff);
    *(undefined4 *)(in_ECX + 0x18) = 0;
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  return;
}


