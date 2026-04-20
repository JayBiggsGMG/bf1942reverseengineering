/*
 * Program: BF1942_r.exe
 * Function: FUN_008ee0f1
 * Entry: 008ee0f1
 * Naming: address-based
 */


undefined4 FUN_008ee0f1(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  float10 fVar4;
  
  if (*(int *)(in_ECX + 0x2c) == 0) {
    *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x20);
  }
  pfVar1 = (float *)FUN_008ff322();
  if ((((*pfVar1 <= *param_3) || (*(float *)(in_ECX + 0x34) + *param_3 <= *pfVar1)) ||
      (pfVar1[1] <= param_3[1])) || (*(float *)(in_ECX + 0x38) + param_3[1] <= pfVar1[1])) {
    *(undefined1 *)(in_ECX + 0x51) = 0;
    if (*(int **)(in_ECX + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x4c) + 0x4c))(param_1,0);
    }
    if (((*(int **)(in_ECX + 0x44) != (int *)0x0) && (*(char *)(in_ECX + 0x58) != '\0')) &&
       (fVar4 = (float10)(**(code **)(**(int **)(in_ECX + 0x44) + 0x5c))(param_1),
       (float10)*(int *)(in_ECX + 0x40) == fVar4)) {
      (**(code **)(**(int **)(in_ECX + 0x44) + 0x4c))(param_1,0);
    }
    uVar2 = *(undefined4 *)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0x58) = 0;
  }
  else {
    *(undefined1 *)(in_ECX + 0x51) = 1;
    if (*(int **)(in_ECX + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x4c) + 0x4c))(param_1,0x3f800000);
    }
    if (*(int **)(in_ECX + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 0x44) + 0x4c))(param_1,(float)*(int *)(in_ECX + 0x40));
    }
    uVar2 = *(undefined4 *)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0x58) = 1;
  }
  *(undefined4 *)(in_ECX + 0x2c) = uVar2;
  if ((*(int **)(in_ECX + 0x44) != (int *)0x0) && (*(int *)(in_ECX + 0x4c) != 0)) {
    (**(code **)(**(int **)(in_ECX + 0x44) + 0x5c))(param_1);
    iVar3 = FUN_00921ea8();
    if (*(int *)(in_ECX + 0x40) == iVar3) {
      if (*(char *)(in_ECX + 0x3c) == '\0') {
        *(undefined4 *)(in_ECX + 0x54) = 1;
      }
      else {
        *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x24);
        *(undefined4 *)(in_ECX + 0x54) = 2;
        *(undefined1 *)(in_ECX + 0x58) = 0;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0x54) = 0;
    }
  }
  if (*(int **)(in_ECX + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0x48) + 0x5c))(param_1);
    iVar3 = FUN_00921ea8();
    if (*(int *)(in_ECX + 0x40) == iVar3) {
      if (*(char *)(in_ECX + 0x3c) == '\0') {
        *(undefined4 *)(in_ECX + 0x2c) = *(undefined4 *)(in_ECX + 0x28);
        *(undefined4 *)(in_ECX + 0x54) = 3;
      }
      else {
        *(undefined4 *)(in_ECX + 0x54) = 1;
      }
    }
    else if (*(int *)(in_ECX + 0x54) != 2) {
      *(undefined4 *)(in_ECX + 0x54) = 0;
    }
  }
  return 1;
}


