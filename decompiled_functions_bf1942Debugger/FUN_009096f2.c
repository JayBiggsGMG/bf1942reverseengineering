/*
 * Program: BF1942_r.exe
 * Function: FUN_009096f2
 * Entry: 009096f2
 * Naming: address-based
 */


undefined1 FUN_009096f2(undefined4 param_1)

{
  char cVar1;
  int in_ECX;
  undefined1 uVar2;
  
  uVar2 = 1;
  if (*(int *)(in_ECX + 8) != 0) {
    cVar1 = FUN_009008c8();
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


