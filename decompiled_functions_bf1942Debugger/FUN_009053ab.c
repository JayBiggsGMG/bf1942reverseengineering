/*
 * Program: BF1942_r.exe
 * Function: FUN_009053ab
 * Entry: 009053ab
 * Naming: address-based
 */


undefined1 FUN_009053ab(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_ECX;
  undefined1 uVar2;
  
  uVar2 = 0;
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x40))(param_1,param_2,param_3,param_4);
    if (cVar1 != '\0') {
      uVar2 = 1;
    }
  }
  if (*(int **)(in_ECX + 8) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 8) + 0x40))(param_1,param_2,param_3,param_4);
    if (cVar1 != '\0') {
      uVar2 = 1;
    }
  }
  return uVar2;
}


