/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SampleHelper::addSample
 * Entry: 006215ec
 * Naming: semantic
 */


/* dice::bf::ai::SampleHelper::addSample(float*, int, float*, int*, int) */

void dice::bf::ai::SampleHelper::addSample
               (float *param_1,int param_2,float *param_3,int *param_4,int param_5)

{
  bool bVar1;
  float *pfVar3;
  longlong lVar2;
  longlong lVar4;
  float *pfVar6;
  longlong lVar5;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar7 = 0;
  if (0 < param_5) {
    if (8 < param_5) {
      bVar1 = false;
      if ((-1 < param_5) && (param_5 < 0x7fffffff)) {
        bVar1 = true;
      }
      if ((bVar1) &&
         (uVar8 = (ulonglong)((longlong)param_5 + -1 << 0x20) >> 0x23,
         lVar2 = (longlong)(int)param_3, lVar5 = (longlong)(int)param_1, 0 < param_5 + -8)) {
        do {
          pfVar3 = (float *)lVar2;
          uVar7 = uVar7 + 8;
          pfVar6 = (float *)lVar5;
          *pfVar3 = *pfVar3 + *pfVar6;
          pfVar3[1] = pfVar3[1] + pfVar6[1];
          pfVar3[2] = pfVar3[2] + pfVar6[2];
          pfVar3[3] = pfVar3[3] + pfVar6[3];
          pfVar3[4] = pfVar3[4] + pfVar6[4];
          pfVar3[5] = pfVar3[5] + pfVar6[5];
          pfVar3[6] = pfVar3[6] + pfVar6[6];
          lVar5 = lVar5 + 0x20;
          pfVar3[7] = pfVar3[7] + pfVar6[7];
          lVar2 = lVar2 + 0x20;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
    lVar2 = (longlong)param_5 - uVar7;
    lVar5 = (uVar7 & 0x3fffffff) * 4;
    lVar4 = (int)param_1 + lVar5;
    lVar5 = (int)param_3 + lVar5;
    if ((int)uVar7 < param_5) {
      do {
        pfVar3 = (float *)lVar4;
        lVar4 = lVar4 + 4;
        *(float *)lVar5 = *(float *)lVar5 + *pfVar3;
        lVar5 = lVar5 + 4;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
  }
  param_4[param_2] = param_4[param_2] + 1;
  return;
}


