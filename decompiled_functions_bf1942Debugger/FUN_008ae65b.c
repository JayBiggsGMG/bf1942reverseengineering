/*
 * Program: BF1942_r.exe
 * Function: FUN_008ae65b
 * Entry: 008ae65b
 * Naming: address-based
 */


float10 FUN_008ae65b(float param_1)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  float10 fVar5;
  
  if (param_1 < *(float *)(in_ECX + 0x18) == (param_1 == *(float *)(in_ECX + 0x18))) {
    *(float *)(in_ECX + 0x18) = param_1;
    if (*(int *)(in_ECX + 4) == -0x24) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = *(int **)(*(int *)(in_ECX + 4) + 0x34);
    }
    if (piVar3 == (int *)0x0) {
LAB_008ae694:
      fVar5 = (float10)1.0;
    }
    else {
      param_1 = 0.0;
      iVar2 = (**(code **)(*piVar3 + 0x1c))();
      for (piVar4 = *(int **)(iVar2 + 4); iVar2 = (**(code **)(*piVar3 + 0x1c))(),
          piVar4 != *(int **)(iVar2 + 8); piVar4 = piVar4 + 1) {
        if ((int *)*piVar4 != (int *)0x0) {
          iVar2 = (**(code **)(*(int *)*piVar4 + 0x24))();
          if ((float)iVar2 < 0.0) goto LAB_008ae694;
          param_1 = (float)iVar2 + param_1;
        }
      }
      iVar2 = (**(code **)(**(int **)(*(int *)(in_ECX + 4) + 0x20) + 0x94))(3);
      iVar2 = *(int *)(*(int *)(iVar2 + 8) + 4);
      fVar1 = (float)iVar2;
      if (iVar2 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (fVar1 < 0.0 == (fVar1 == 0.0)) {
        *(float *)(in_ECX + 0x14) = param_1 / fVar1;
      }
      else {
        *(undefined4 *)(in_ECX + 0x14) = 0x3f800000;
      }
      fVar5 = (float10)*(float *)(in_ECX + 0x14);
    }
  }
  else {
    fVar5 = (float10)*(float *)(in_ECX + 0x14);
  }
  return fVar5;
}


