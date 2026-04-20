/*
 * Program: BF1942_r.exe
 * Function: FUN_006d7775
 * Entry: 006d7775
 * Naming: address-based
 */


int FUN_006d7775(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int in_ECX;
  float10 fVar8;
  float10 fVar9;
  
  pfVar4 = param_2;
  if (*(int *)(in_ECX + 0x134) != -1) {
    return *(int *)(in_ECX + 0x134);
  }
  if (*(float *)(in_ECX + 0xf0) != -1.0) {
    return 0;
  }
  iVar6 = (**(code **)(*param_1 + 0x5c))();
  iVar7 = *(int *)(in_ECX + 0xa8);
  fVar1 = *(float *)(iVar7 + 0x30) - *(float *)(iVar6 + 0x30);
  fVar2 = *(float *)(iVar7 + 0x34) - *(float *)(iVar6 + 0x34);
  fVar3 = *(float *)(iVar7 + 0x38) - *(float *)(iVar6 + 0x38);
  fVar1 = fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1;
  *param_2 = fVar1;
  fVar1 = fVar1 / *(float *)(in_ECX + 0x60);
  *param_2 = fVar1;
  *param_2 = fVar1 - *(float *)(in_ECX + 0x4c) * *(float *)(in_ECX + 0x4c);
  fVar8 = (float10)(**(code **)(*param_1 + 0x20))();
  param_2 = (float *)0x3f800000;
  cVar5 = (**(code **)(**(int **)(in_ECX + 0x24) + 0xac))();
  if ((cVar5 == '\0') &&
     (fVar9 = (float10)(**(code **)(*DAT_00c549c4 + 0x19c))(),
     (float10)*(float *)(in_ECX + 0x4c) < fVar9)) {
    fVar9 = (float10)(**(code **)(*DAT_00c549c4 + 0x1a4))();
    param_2 = (float *)(float)((float10)*(float *)(in_ECX + 0x4c) /
                              (fVar9 * (float10)*(float *)(*(int *)(in_ECX + 0x24) + 0x11c)));
  }
  iVar7 = FUN_006d5e4f();
  iVar7 = iVar7 + -1;
  if (-1 < iVar7) {
    param_1 = (int *)(iVar7 * 4 + 0xd8);
    do {
      fVar1 = *(float *)((int)param_1 + *(int *)(in_ECX + 0x24));
      fVar9 = (float10)(**(code **)(*DAT_00c549c4 + 0x18c))();
      if ((float10)fVar1 * (float10)fVar1 * fVar9 * (float10)(float)param_2 * (float10)(float)fVar8
          < (float10)*pfVar4) break;
      param_1 = (int *)((int)param_1 + -4);
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
    if (-1 < iVar7) goto LAB_006d78af;
  }
  iVar7 = 0;
LAB_006d78af:
  cVar5 = (**(code **)(**(int **)(in_ECX + 0x24) + 0xac))();
  if ((((cVar5 == '\0') &&
       (fVar9 = (float10)(**(code **)(*DAT_00c549c4 + 0x19c))(),
       (float10)*(float *)(in_ECX + 0x4c) < fVar9)) && (iVar6 = FUN_006d5e4f(), iVar7 == iVar6 + -1)
      ) && (fVar1 = *(float *)(*(int *)(in_ECX + 0x24) + 0xd8 + iVar7 * 4),
           fVar9 = (float10)(**(code **)(*DAT_00c549c4 + 0x18c))(),
           ((float10)fVar1 * (float10)fVar1 + (float10)2500.0) * fVar9 * (float10)(float)param_2 *
           (float10)(float)fVar8 < (float10)*pfVar4)) {
    iVar7 = -1;
  }
  return iVar7;
}


