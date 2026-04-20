/*
 * Program: BF1942_r.exe
 * Function: FUN_00909920
 * Entry: 00909920
 * Naming: address-based
 */


undefined1 FUN_00909920(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  undefined1 uVar2;
  
  uVar2 = 1;
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x20))(param_1);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
  }
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x20))(param_1);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
  }
  return uVar2;
}


