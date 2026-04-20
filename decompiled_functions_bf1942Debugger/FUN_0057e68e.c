/*
 * Program: BF1942_r.exe
 * Function: FUN_0057e68e
 * Entry: 0057e68e
 * Naming: address-based
 */


undefined4 FUN_0057e68e(void)

{
  int in_ECX;
  
  if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x18) + 0x3c))(0,0xffffffff);
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  return 0;
}


