/*
 * Program: BF1942_r.exe
 * Function: FUN_0057d052
 * Entry: 0057d052
 * Naming: address-based
 */


void FUN_0057d052(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *in_ECX;
  float10 fVar9;
  
  iVar8 = in_ECX[0x13];
  iVar5 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if ((*(char *)(iVar8 + 0x4e2) != '\0') && (iVar5 == 0)) {
    return;
  }
  if (param_1 != 0) {
    if (param_1 != 1) {
      return;
    }
    (**(code **)(*in_ECX + 0x28))(1,0x3000);
    in_ECX[0x4a] = 0;
    iVar5 = (**(code **)(**(int **)(in_ECX[0x14] + 0x4c) + 0xc))();
    if (iVar5 == 0x9474) {
      FUN_005e35e3();
    }
    if (*(char *)(iVar8 + 0x1e4) != '\0') {
      fVar9 = (float10)FUN_0056894c(&DAT_00bfe358);
      in_ECX[0x49] = (int)(float)fVar9;
      in_ECX[0x4b] = 0;
      return;
    }
    if (in_ECX[0x14] != 0) {
      return;
    }
    (**(code **)(*in_ECX + 0x14))();
    return;
  }
  if ((*(float *)(iVar8 + 0x1f0) < 1.0) &&
     (fVar9 = (float10)FUN_0056894c(&DAT_00bfe358), (float10)*(float *)(iVar8 + 0x1f0) <= fVar9)) {
    return;
  }
  if ((float)in_ECX[0x4a] == 0.0) {
    if ((in_ECX[0x14] != 0) &&
       (iVar6 = (**(code **)(**(int **)(in_ECX[0x14] + 0x4c) + 0xc))(), iVar6 == 0x9474)) {
      FUN_005e357d();
    }
    if (in_ECX[0x4f] == 0) {
      iVar6 = (**(code **)(*DAT_00c285d8 + 0x2c))(iVar8 + 0x3e0);
      in_ECX[0x4f] = iVar6;
      if (iVar6 == 0) goto LAB_0057d1bc;
    }
    (**(code **)(*in_ECX + 0x28))(0x3000,1);
  }
LAB_0057d1bc:
  fVar9 = (float10)FUN_0056894c(&DAT_00bfe358);
  in_ECX[0x48] = (int)(float)fVar9;
  fVar9 = (float10)FUN_0056894c(&DAT_00bfe358);
  in_ECX[0x49] = (int)(float)fVar9;
  in_ECX[0x4b] = 0;
  in_ECX[0x4a] = -0x40800000;
  piVar7 = (int *)(**(code **)(*in_ECX + 0x34))();
  iVar6 = piVar7[2];
  iVar1 = *piVar7;
  in_ECX[0x4d] = piVar7[1];
  in_ECX[0x4c] = iVar1;
  in_ECX[0x4e] = iVar6;
  if ((*(char *)(iVar8 + 0x4e2) == '\0') || (iVar5 == 0)) {
    piVar7 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
    iVar5 = (**(code **)(*piVar7 + 0x3c))();
    fVar2 = *(float *)(iVar5 + 0x30) - (float)in_ECX[0x4c];
    fVar4 = *(float *)(iVar5 + 0x34) - (float)in_ECX[0x4d];
    fVar3 = *(float *)(iVar5 + 0x38) - (float)in_ECX[0x4e];
    if (*(float *)(iVar8 + 0x1f8) * *(float *)(iVar8 + 0x1f8) <=
        fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) {
      in_ECX[0x50] = 0;
      return;
    }
  }
  iVar8 = (**(code **)(*DAT_00c549c4 + 0x150))();
  in_ECX[0x50] = iVar8 + 100;
  return;
}


