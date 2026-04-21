// Function: FUN_005adfd0
// Address: 005adfd0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_005adfd0(int param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  
  iVar6 = *(int *)(param_1 + 0x134);
  if (iVar6 == -1) {
    if (*(float *)(param_1 + 0xf0) != DAT_00905434) {
      return 0;
    }
    iVar5 = (**(code **)(*param_2 + 0x5c))();
    iVar6 = *(int *)(param_1 + 0xa8);
    fVar1 = *(float *)(iVar6 + 0x30) - *(float *)(iVar5 + 0x30);
    fVar3 = *(float *)(iVar6 + 0x34) - *(float *)(iVar5 + 0x34);
    fVar2 = *(float *)(iVar6 + 0x38) - *(float *)(iVar5 + 0x38);
    fVar1 = fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1;
    *param_3 = fVar1;
    fVar1 = fVar1 / *(float *)(param_1 + 0x60);
    *param_3 = fVar1;
    *param_3 = fVar1 - *(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c);
    fVar7 = (float10)(**(code **)(*param_2 + 0x20))();
    param_2 = (int *)0x3f800000;
    cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0xac))();
    if ((cVar4 == '\0') &&
       (fVar8 = (float10)(**(code **)(*DAT_009a99d4 + 0x19c))(),
       (float10)*(float *)(param_1 + 0x4c) < fVar8)) {
      fVar8 = (float10)(**(code **)(*DAT_009a99d4 + 0x1a4))();
      param_2 = (int *)(float)((float10)*(float *)(param_1 + 0x4c) /
                              (fVar8 * (float10)*(float *)(*(int *)(param_1 + 0x24) + 0x11c)));
    }
    iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 0xac);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(*(int *)(param_1 + 0x24) + 0xb0) - iVar6 >> 4;
    }
    iVar6 = iVar6 + -1;
    if (-1 < iVar6) {
      iVar5 = iVar6 * 4 + 0xd8;
      do {
        fVar1 = *(float *)(iVar5 + *(int *)(param_1 + 0x24));
        fVar8 = (float10)(**(code **)(*DAT_009a99d4 + 0x18c))();
        if ((float10)fVar1 * (float10)fVar1 * fVar8 * (float10)(float)param_2 *
            (float10)(float)fVar7 < (float10)*param_3) {
          if (-1 < iVar6) goto LAB_005ae124;
          break;
        }
        iVar6 = iVar6 + -1;
        iVar5 = iVar5 + -4;
      } while (-1 < iVar6);
    }
    iVar6 = 0;
LAB_005ae124:
    cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0xac))();
    if ((cVar4 == '\0') &&
       (fVar8 = (float10)(**(code **)(*DAT_009a99d4 + 0x19c))(),
       (float10)*(float *)(param_1 + 0x4c) < fVar8)) {
      iVar5 = *(int *)(*(int *)(param_1 + 0x24) + 0xac);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(*(int *)(param_1 + 0x24) + 0xb0) - iVar5 >> 4;
      }
      if ((iVar6 == iVar5 + -1) &&
         (fVar1 = *(float *)(*(int *)(param_1 + 0x24) + 0xd8 + iVar6 * 4),
         fVar8 = (float10)(**(code **)(*DAT_009a99d4 + 0x18c))(),
         ((float10)fVar1 * (float10)fVar1 + (float10)_DAT_009057b8) * fVar8 *
         (float10)(float)param_2 * (float10)(float)fVar7 < (float10)*param_3)) {
        iVar6 = -1;
      }
    }
  }
  return iVar6;
}


