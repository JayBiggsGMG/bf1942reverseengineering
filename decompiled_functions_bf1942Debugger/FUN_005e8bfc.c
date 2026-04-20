/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8bfc
 * Entry: 005e8bfc
 * Naming: address-based
 */


void FUN_005e8bfc(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
  if (param_1 == *(int *)(in_ECX + 8)) {
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  else {
    piVar1 = *(int **)(param_1 + 8);
    iVar3 = *piVar1;
    piVar2 = (int *)piVar1[2];
    if (iVar3 == param_1) {
      iVar3 = piVar1[1];
    }
    if (piVar2 == (int *)0x0) {
      *(int *)(in_ECX + 8) = iVar3;
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    else {
      if ((int *)*piVar2 == piVar1) {
        *piVar2 = iVar3;
      }
      else {
        piVar2[1] = iVar3;
      }
      *(int **)(iVar3 + 8) = piVar2;
      FUN_005e891d(piVar2);
    }
    (**(code **)(**(int **)(in_ECX + 0x230) + 0x18))(piVar1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


