/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8b4d
 * Entry: 005e8b4d
 * Naming: address-based
 */


void FUN_005e8b4d(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 8);
  if (piVar1 == (int *)0x0) {
    *(int *)(in_ECX + 8) = param_1;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else if (*piVar1 == 0) {
    iVar2 = FUN_005e88e2();
    *(int *)(in_ECX + 8) = iVar2;
    *(undefined4 *)(iVar2 + 8) = 0;
    **(int **)(in_ECX + 8) = (int)piVar1;
    piVar1[2] = *(int *)(in_ECX + 8);
    *(int *)(*(int *)(in_ECX + 8) + 4) = param_1;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(in_ECX + 8);
    FUN_005e891d(*(undefined4 *)(in_ECX + 8));
  }
  else {
    FUN_005e8b0e(piVar1,param_1);
  }
  return;
}


