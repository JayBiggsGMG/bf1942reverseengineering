/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchCell::init
 * Entry: 002e085c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchCell::init(unsigned int, unsigned int, float, float, int) */

void dice::ref2::geom::PatchCell::init
               (uint param_1,uint param_2,float param_3,float param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong in_r8;
  ulonglong uVar10;
  float *pfVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  double extraout_f1;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  float local_e40;
  float local_e3c;
  float local_e38;
  float local_e34;
  float local_e30;
  float local_e2c;
  float local_e10 [867];
  float afStack_84 [2];
  uint uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  
  dVar16 = (double)param_4;
  uVar14 = (ulonglong)param_5;
  uVar9 = (ulonglong)(int)param_2;
  pfVar7 = (float *)FUN_007a44cc((double)param_3,param_1);
  pfVar11 = local_e10;
  do {
    *pfVar11 = 0.0;
    pfVar11[1] = 0.0;
    pfVar11[2] = 0.0;
    pfVar11 = pfVar11 + 3;
  } while (pfVar11 != afStack_84);
  local_e34 = 0.0;
  local_e30 = 0.0;
  dVar17 = 4503601774854144.0;
  local_e40 = 3.4028235e+38;
  iVar15 = 0;
  dVar18 = 4503599627370496.0;
  uVar14 = (uVar14 & 0xfffffff) << 4;
  local_e3c = 3.4028235e+38;
  local_e38 = 3.4028235e+38;
  uVar12 = 0;
  local_e2c = 0.0;
  dVar19 = extraout_f1;
  do {
    pfVar11 = (float *)((int)local_e10 + iVar15);
    uVar13 = 0;
    do {
      uVar10 = uVar13 + (uVar9 & 0xfffffff) * 0x10;
      uVar8 = (**(code **)(*heightMap + 0x1c))
                        (heightMap,
                         uVar10 - (longlong)(int)((uVar10 & 0xffffffff) / (in_r8 & 0xffffffff)) *
                                  (longlong)(int)in_r8,
                         uVar14 - (longlong)(int)((uVar14 & 0xffffffff) / (in_r8 & 0xffffffff)) *
                                  (longlong)(int)in_r8);
      uStack_74 = (int)uVar10;
      local_78 = 0x43300000;
      uStack_7c = uVar8 ^ 0x80000000;
      afStack_84[1] = 176.0;
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,(int)uVar10) - dVar18) * dVar19);
      uStack_6c = (int)uVar14;
      local_70 = 0x43300000;
      fVar2 = (float)((double)(float)((double)CONCAT44(0x43300000,uVar8 ^ 0x80000000) - dVar17) *
                     dVar16);
      fVar3 = (float)((double)(float)((double)CONCAT44(0x43300000,(int)uVar14) - dVar18) * dVar19);
      *pfVar11 = fVar1;
      pfVar11[1] = fVar2;
      pfVar11[2] = fVar3;
      fVar4 = fVar1;
      if (local_e40 < fVar1) {
        fVar4 = local_e40;
      }
      fVar5 = fVar2;
      if (local_e3c < fVar2) {
        fVar5 = local_e3c;
      }
      fVar6 = fVar3;
      if (local_e38 < fVar3) {
        fVar6 = local_e38;
      }
      if (local_e34 < fVar1) {
        local_e34 = fVar1;
      }
      if (local_e30 < fVar2) {
        local_e30 = fVar2;
      }
      if (local_e2c < fVar3) {
        local_e2c = fVar3;
      }
      uVar13 = uVar13 + 1;
      pfVar11 = pfVar11 + 3;
      local_e40 = fVar4;
      local_e3c = fVar5;
      local_e38 = fVar6;
    } while ((uVar13 & 0xffffffff) < 0x11);
    uVar12 = uVar12 + 1;
    uVar14 = uVar14 + 1;
    iVar15 = iVar15 + 0xcc;
  } while (uVar12 < 0x11);
  pfVar7[6] = fVar4;
  pfVar7[7] = fVar5;
  pfVar7[8] = fVar6;
  pfVar11 = local_e10;
  pfVar7[9] = local_e34;
  pfVar7[10] = local_e30;
  uVar12 = 0;
  pfVar7[0xb] = local_e2c;
  *(undefined1 *)(pfVar7 + 0xe) = 1;
  pfVar7[4] = local_e30;
  pfVar7[5] = fVar5;
  *pfVar7 = (fVar4 + local_e34) * 0.5;
  pfVar7[1] = (fVar5 + local_e30) * 0.5;
  pfVar7[2] = (fVar6 + local_e2c) * 0.5;
  pfVar7[3] = 0.0;
  do {
    dVar16 = (double)_sqrt((double)((pfVar11[2] - pfVar7[2]) * (pfVar11[2] - pfVar7[2]) +
                                   (*pfVar11 - *pfVar7) * (*pfVar11 - *pfVar7) +
                                   (pfVar11[1] - pfVar7[1]) * (pfVar11[1] - pfVar7[1])));
    if (pfVar7[3] < (float)dVar16) {
      pfVar7[3] = (float)dVar16;
    }
    uVar12 = uVar12 + 1;
    pfVar11 = pfVar11 + 3;
  } while (uVar12 < 0x121);
  FUN_007a4518();
  return;
}


