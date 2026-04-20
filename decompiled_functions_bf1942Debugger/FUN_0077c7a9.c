/*
 * Program: BF1942_r.exe
 * Function: FUN_0077c7a9
 * Entry: 0077c7a9
 * Naming: address-based
 */


void FUN_0077c7a9(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  float fVar4;
  int in_ECX;
  undefined4 uVar5;
  
  bVar3 = *(int *)(*(int *)(DAT_00c1c248 + 0x2d8) + 0x34) != 0;
  *(bool *)(in_ECX + 0x7ce) = bVar3;
  iVar1 = *(int *)(DAT_00d07898 + 0x10);
  fVar4 = (float)*(int *)(iVar1 + 0x18) * 0.01;
  if ((((*(char *)(in_ECX + 0x7cc) == '\0') || (*(char *)(iVar1 + 8) != '\0')) ||
      (*(char *)(iVar1 + 0x1c) == '\0')) ||
     (((fVar4 == -1.0 || (*(char *)(in_ECX + 0x7cd) == '\0')) || (bVar3)))) {
    *(int *)(in_ECX + 0x7c8) = param_1;
  }
  else {
    fVar4 = (float)*(int *)(iVar1 + 0x14) * 0.01 * fVar4;
    if (fVar4 == 0.0) {
      fVar4 = 0.01;
    }
    *(int *)(in_ECX + 0x7c8) = param_1;
    if (param_1 == 1) {
      piVar2 = *(int **)(in_ECX + 0x708);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))(1);
        (**(code **)(**(int **)(in_ECX + 0x708) + 0x50))(fVar4);
      }
      uVar5 = 1;
    }
    else if (param_1 == 2) {
      piVar2 = *(int **)(in_ECX + 0x704);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))(1);
        (**(code **)(**(int **)(in_ECX + 0x704) + 0x50))(fVar4);
      }
      uVar5 = 2;
    }
    else if (param_1 == 3) {
      piVar2 = *(int **)(in_ECX + 0x70c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))(1);
        (**(code **)(**(int **)(in_ECX + 0x70c) + 0x50))(fVar4);
      }
      uVar5 = 3;
    }
    else if (param_1 == 4) {
      piVar2 = *(int **)(in_ECX + 0x714);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))(1);
        (**(code **)(**(int **)(in_ECX + 0x714) + 0x50))(fVar4);
      }
      uVar5 = 4;
    }
    else if (param_1 == 5) {
      piVar2 = *(int **)(in_ECX + 0x710);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))(1);
        (**(code **)(**(int **)(in_ECX + 0x710) + 0x50))(fVar4);
      }
      uVar5 = 5;
    }
    else {
      if (param_1 == 6) {
        piVar2 = *(int **)(in_ECX + 0x718);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x4c))(1);
          (**(code **)(**(int **)(in_ECX + 0x718) + 0x50))(fVar4);
        }
        FUN_0077be9b(6);
      }
      else if (param_1 != 7) {
        return;
      }
      piVar2 = *(int **)(in_ECX + 0x71c);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x4c))(1);
        (**(code **)(**(int **)(in_ECX + 0x71c) + 0x50))(fVar4);
      }
      uVar5 = 7;
    }
    FUN_0077be9b(uVar5);
  }
  return;
}


