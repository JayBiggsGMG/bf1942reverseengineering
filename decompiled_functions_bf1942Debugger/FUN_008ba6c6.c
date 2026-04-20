/*
 * Program: BF1942_r.exe
 * Function: FUN_008ba6c6
 * Entry: 008ba6c6
 * Naming: address-based
 */


ulonglong FUN_008ba6c6(void)

{
  int in_ECX;
  ulonglong uVar1;
  ulonglong uVar2;
  
  if (*(int **)(in_ECX + 0x20) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(in_ECX + 0x20) + 8))();
  }
  if (*(int **)(in_ECX + 0x24) == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)(in_ECX + 0x24) + 8))();
  }
  return uVar2 | uVar1;
}


