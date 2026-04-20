/*
 * Program: BF1942_r.exe
 * Function: FUN_00646773
 * Entry: 00646773
 * Naming: address-based
 */


void FUN_00646773(void)

{
  int in_ECX;
  
  FUN_0064675f();
  if (*(int **)(in_ECX + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x48) + 0x14))();
    *(undefined4 *)(in_ECX + 0x48) = 0;
  }
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined1 *)(in_ECX + 0x4c) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  FUN_006462ac();
  FUN_006462c6();
  return;
}


