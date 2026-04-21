/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SampleHelper::clear
 * Entry: 00621720
 * Naming: semantic
 */


/* dice::bf::ai::SampleHelper::clear(float*, int*, int) */

void dice::bf::ai::SampleHelper::clear(float *param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar3;
  longlong lVar2;
  longlong lVar4;
  float *pfVar6;
  longlong lVar5;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar7 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar1 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar8 = (ulonglong)((longlong)param_3 + -1 << 0x20) >> 0x23;
        lVar2 = (longlong)(int)param_2;
        lVar5 = (longlong)(int)param_1;
        if (0 < param_3 + -8) {
          do {
            pfVar6 = (float *)lVar5;
            *pfVar6 = 0.0;
            uVar7 = uVar7 + 8;
            puVar3 = (undefined4 *)lVar2;
            *puVar3 = 0;
            pfVar6[1] = 0.0;
            puVar3[1] = 0;
            pfVar6[2] = 0.0;
            puVar3[2] = 0;
            pfVar6[3] = 0.0;
            puVar3[3] = 0;
            pfVar6[4] = 0.0;
            puVar3[4] = 0;
            pfVar6[5] = 0.0;
            puVar3[5] = 0;
            pfVar6[6] = 0.0;
            puVar3[6] = 0;
            pfVar6[7] = 0.0;
            lVar5 = lVar5 + 0x20;
            puVar3[7] = 0;
            lVar2 = lVar2 + 0x20;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    lVar2 = (longlong)param_3 - uVar7;
    lVar5 = (uVar7 & 0x3fffffff) * 4;
    lVar4 = (int)param_1 + lVar5;
    lVar5 = (int)param_2 + lVar5;
    if ((int)uVar7 < param_3) {
      do {
        *(float *)lVar4 = 0.0;
        lVar4 = lVar4 + 4;
        *(undefined4 *)lVar5 = 0;
        lVar5 = lVar5 + 4;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
  }
  return;
}


