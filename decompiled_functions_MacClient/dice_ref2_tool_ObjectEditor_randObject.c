/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::randObject
 * Entry: 001f1440
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor::randObject(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::tool::ObjectEditor::randObject(ObjectEditor *this,IObject *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ObjectEditor *this_00;
  uint uVar6;
  longlong lVar4;
  longlong lVar5;
  int *piVar7;
  Mat4 *pMVar8;
  uint uVar9;
  float *pfVar10;
  char cVar12;
  undefined4 *puVar11;
  longlong lVar13;
  IObject *pIVar16;
  ulonglong uVar14;
  ulonglong uVar15;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  float local_180;
  float local_17c;
  float local_178;
  undefined4 local_174;
  float local_170;
  undefined4 local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  Mat4 aMStack_128 [64];
  Mat4 aMStack_e8 [64];
  Mat4 aMStack_a8 [64];
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  
  lVar13 = (longlong)(int)param_1;
  this_00 = (ObjectEditor *)FUN_007a44c8(this);
  local_68 = 0x43300000;
  local_60 = 0x43300000;
  pIVar16 = (IObject *)lVar13;
  if (this_00[0x2dd] != (ObjectEditor)0x0) {
    uVar14 = ((ulonglong)Rand & 0xffff) * 0x5e30;
    uVar6 = ((int)uVar14 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
    lVar4 = (uVar14 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar6 >> 0xf);
    uVar14 = lVar4 - 0x7fffffff;
    if ((longlong)uVar14 < 0) {
      uVar14 = lVar4 - 0x100000000;
    }
    uVar15 = (uVar14 & 0xffff) * 0x661f;
    uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
    lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar6 >> 0xf);
    uVar14 = lVar4 - 0x7fffffff;
    if ((longlong)uVar14 < 0) {
      uVar14 = lVar4 - 0x100000000;
    }
    uStack_64 = ((int)uVar14 >> 7 | 1U) + 1 ^ 0x80000000;
    uVar15 = (uVar14 & 0xffff) * 0x5e30;
    uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x5e30;
    local_164 = (*(float *)(this_00 + 0x2e8) - *(float *)(this_00 + 0x2e4)) *
                ((float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0) / 16777216.0)
                + *(float *)(this_00 + 0x2e4);
    lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar6 >> 0xf);
    uVar14 = lVar4 - 0x7fffffff;
    if ((longlong)uVar14 < 0) {
      uVar14 = lVar4 - 0x100000000;
    }
    uVar15 = (uVar14 & 0xffff) * 0x661f;
    uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
    lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar6 >> 0xf);
    lVar5 = lVar4 + -0x7fffffff;
    if (lVar5 < 0) {
      lVar5 = lVar4 + -0x100000000;
    }
    Rand = (uint)lVar5;
    uStack_5c = ((int)Rand >> 7 | 1U) + 1 ^ 0x80000000;
    local_168 = local_164 *
                ((*(float *)(this_00 + 0x2f0) - *(float *)(this_00 + 0x2ec)) *
                 ((float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0) / 16777216.0)
                + *(float *)(this_00 + 0x2ec));
    local_160 = local_168;
    piVar7 = (int *)(**(code **)(*(int *)pIVar16 + 0x20))(lVar13,0x492fe0fe,0xebc881fa);
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0xc))(piVar7,&local_168);
    }
  }
  local_15c = 0.0;
  local_158 = 0.0;
  local_154 = 0.0;
  pMVar8 = (Mat4 *)world::getTransformation(pIVar16);
  Mat4::Mat4(aMStack_128,pMVar8);
  setRotation<float>(aMStack_128,&local_15c);
  world::setTransformation(pIVar16,aMStack_128);
  if (this_00[0x2e0] != (ObjectEditor)0x0) {
    uVar14 = ((ulonglong)Rand & 0xffff) * 0x5e30;
    fVar2 = -*(float *)(this_00 + 0x2f8);
    uVar6 = ((int)uVar14 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
    lVar4 = (uVar14 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar6 >> 0xf);
    uVar14 = lVar4 - 0x7fffffff;
    if ((longlong)uVar14 < 0) {
      uVar14 = lVar4 - 0x100000000;
    }
    uVar15 = (uVar14 & 0xffff) * 0x661f;
    uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
    lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar6 >> 0xf);
    lVar5 = lVar4 + -0x7fffffff;
    if (lVar5 < 0) {
      lVar5 = lVar4 + -0x100000000;
    }
    Rand = (uint)lVar5;
    uVar6 = ((int)Rand >> 7 | 1U) + 1;
    uStack_64 = uVar6 ^ 0x80000000;
    dVar20 = (double)((*(float *)(this_00 + 0x2f8) - fVar2) *
                      ((float)((double)(CONCAT44(local_68,uVar6) ^ 0x80000000) - 4503601774854144.0)
                      / 16777216.0) + fVar2);
    pMVar8 = (Mat4 *)world::getTransformation(pIVar16);
    Mat4::Mat4(aMStack_e8,pMVar8);
    pitch<float>(dVar20,aMStack_e8);
    world::setTransformation(pIVar16,aMStack_e8);
  }
  if (this_00[0x2de] != (ObjectEditor)0x0) {
    uVar14 = ((ulonglong)Rand & 0xffff) * 0x5e30;
    uVar6 = ((int)uVar14 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
    lVar4 = (uVar14 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar6 >> 0xf);
    uVar14 = lVar4 - 0x7fffffff;
    if ((longlong)uVar14 < 0) {
      uVar14 = lVar4 - 0x100000000;
    }
    uVar15 = (uVar14 & 0xffff) * 0x661f;
    uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
    lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar6 >> 0xf);
    lVar5 = lVar4 + -0x7fffffff;
    if (lVar5 < 0) {
      lVar5 = lVar4 + -0x100000000;
    }
    Rand = (uint)lVar5;
    uVar6 = ((int)Rand >> 7 | 1U) + 1;
    uStack_5c = uVar6 ^ 0x80000000;
    dVar20 = (double)(((float)((double)(CONCAT44(local_60,uVar6) ^ 0x80000000) - 4503601774854144.0)
                      / 16777216.0) * 360.0 + -180.0);
    pMVar8 = (Mat4 *)world::getTransformation(pIVar16);
    Mat4::Mat4(aMStack_a8,pMVar8);
    yaw<float>(dVar20,aMStack_a8);
    world::setTransformation(pIVar16,aMStack_a8);
  }
  if (this_00[0x2df] != (ObjectEditor)0x0) {
    fVar2 = 0.0;
    if (Random::getNormal()::x2IsValid == 0.0) {
      uVar14 = (ulonglong)Rand;
      do {
        uVar15 = (uVar14 & 0xffff) * 0x5e30;
        uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x5e30;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar6 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        uVar15 = (uVar14 & 0xffff) * 0x661f;
        uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar6 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        uVar6 = ((int)uVar14 >> 7 | 1U) + 1;
        uStack_64 = uVar6 ^ 0x80000000;
        uVar15 = (uVar14 & 0xffff) * 0x5e30;
        uVar9 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x5e30;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar9 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar9 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        uVar15 = (uVar14 & 0xffff) * 0x661f;
        uVar9 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar9 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar9 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        Rand = (uint)uVar14;
        dVar18 = (double)(((float)((double)(CONCAT44(local_68,uVar6) ^ 0x80000000) -
                                  4503601774854144.0) / 16777216.0) * 2.0 - 1.0);
        uVar6 = ((int)Rand >> 7 | 1U) + 1;
        uStack_5c = uVar6 ^ 0x80000000;
        dVar21 = (double)(((float)((double)(CONCAT44(local_60,uVar6) ^ 0x80000000) -
                                  4503601774854144.0) / 16777216.0) * 2.0 - 1.0);
        dVar20 = (double)(float)(dVar18 * dVar18 + (double)(float)(dVar21 * dVar21));
      } while (1.0 < dVar20);
      dVar19 = (double)_log(dVar20);
      dVar20 = (double)_sqrt((double)(float)((double)((float)dVar19 * -2.0) / dVar20));
      fVar2 = 1.0;
      Random::getNormal()::x2 = (float)(dVar21 * (double)(float)dVar20);
      Random::getNormal()::x2IsValid = 1.0;
      fVar1 = (float)(dVar18 * (double)(float)dVar20);
    }
    else {
      Random::getNormal()::x2IsValid = 0.0;
      fVar1 = Random::getNormal()::x2;
    }
    fVar3 = 0.0;
    dVar20 = (double)(*(float *)(this_00 + 0x2f4) * fVar1);
    if (fVar2 == 0.0) {
      uVar14 = (ulonglong)Rand;
      do {
        uVar15 = (uVar14 & 0xffff) * 0x5e30;
        uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x5e30;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar6 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        uVar15 = (uVar14 & 0xffff) * 0x661f;
        uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar6 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        uVar6 = ((int)uVar14 >> 7 | 1U) + 1;
        uStack_64 = uVar6 ^ 0x80000000;
        uVar15 = (uVar14 & 0xffff) * 0x5e30;
        uVar9 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x5e30;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar9 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar9 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        uVar15 = (uVar14 & 0xffff) * 0x661f;
        uVar9 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar9 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar9 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        Rand = (uint)uVar14;
        dVar19 = (double)(((float)((double)(CONCAT44(local_68,uVar6) ^ 0x80000000) -
                                  4503601774854144.0) / 16777216.0) * 2.0 - 1.0);
        uVar6 = ((int)Rand >> 7 | 1U) + 1;
        uStack_5c = uVar6 ^ 0x80000000;
        dVar18 = (double)(((float)((double)(CONCAT44(local_60,uVar6) ^ 0x80000000) -
                                  4503601774854144.0) / 16777216.0) * 2.0 - 1.0);
        dVar21 = (double)(float)(dVar19 * dVar19 + (double)(float)(dVar18 * dVar18));
      } while (1.0 < dVar21);
      dVar22 = (double)_log(dVar21);
      dVar21 = (double)_sqrt((double)(float)((double)((float)dVar22 * -2.0) / dVar21));
      fVar3 = 1.0;
      Random::getNormal()::x2 = (float)(dVar18 * (double)(float)dVar21);
      Random::getNormal()::x2IsValid = 1.0;
      fVar2 = (float)(dVar19 * (double)(float)dVar21);
    }
    else {
      Random::getNormal()::x2IsValid = 0.0;
      fVar2 = Random::getNormal()::x2;
    }
    dVar21 = (double)(*(float *)(this_00 + 0x2f4) * fVar2);
    if (fVar3 == 0.0) {
      uVar14 = (ulonglong)Rand;
      do {
        uVar15 = (uVar14 & 0xffff) * 0x5e30;
        uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x5e30;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar6 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        uVar15 = (uVar14 & 0xffff) * 0x661f;
        uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar6 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        uVar6 = ((int)uVar14 >> 7 | 1U) + 1;
        uStack_64 = uVar6 ^ 0x80000000;
        uVar15 = (uVar14 & 0xffff) * 0x5e30;
        uVar9 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x5e30;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar9 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar9 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        uVar15 = (uVar14 & 0xffff) * 0x661f;
        uVar9 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
        lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar9 & 0x7fff) * 0x10000 +
                (longlong)((int)uVar9 >> 0xf);
        uVar14 = lVar4 - 0x7fffffff;
        if ((longlong)uVar14 < 0) {
          uVar14 = lVar4 - 0x100000000;
        }
        Rand = (uint)uVar14;
        dVar22 = (double)(((float)((double)(CONCAT44(local_68,uVar6) ^ 0x80000000) -
                                  4503601774854144.0) / 16777216.0) * 2.0 - 1.0);
        uVar6 = ((int)Rand >> 7 | 1U) + 1;
        uStack_5c = uVar6 ^ 0x80000000;
        dVar18 = (double)(((float)((double)(CONCAT44(local_60,uVar6) ^ 0x80000000) -
                                  4503601774854144.0) / 16777216.0) * 2.0 - 1.0);
        dVar19 = (double)(float)(dVar22 * dVar22 + (double)(float)(dVar18 * dVar18));
      } while (1.0 < dVar19);
      dVar17 = (double)_log(dVar19);
      dVar19 = (double)_sqrt((double)(float)((double)((float)dVar17 * -2.0) / dVar19));
      Random::getNormal()::x2 = (float)(dVar18 * (double)(float)dVar19);
      Random::getNormal()::x2IsValid = 1.0;
      fVar2 = (float)(dVar22 * (double)(float)dVar19);
    }
    else {
      Random::getNormal()::x2IsValid = 0.0;
      fVar2 = Random::getNormal()::x2;
    }
    dVar18 = (double)(*(float *)(this_00 + 0x2f4) * fVar2);
    pfVar10 = (float *)(**(code **)(*(int *)pIVar16 + 0x30))(lVar13);
    local_150 = (float)((double)*pfVar10 + dVar18);
    local_14c = (float)((double)pfVar10[1] + dVar21);
    local_148 = (float)((double)pfVar10[2] + dVar20);
    local_144 = local_150;
    local_140 = local_14c;
    local_13c = local_148;
    (**(code **)(*(int *)pIVar16 + 0x34))(lVar13,&local_150);
  }
  if (this_00[0x2e1] != (ObjectEditor)0x0) {
    uVar14 = ((ulonglong)Rand & 0xffff) * 0x5e30;
    uVar6 = ((int)uVar14 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
    lVar4 = (uVar14 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar6 >> 0xf);
    uVar14 = lVar4 - 0x7fffffff;
    if ((longlong)uVar14 < 0) {
      uVar14 = lVar4 - 0x100000000;
    }
    uVar15 = (uVar14 & 0xffff) * 0x661f;
    uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
    lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
            (longlong)((int)uVar6 >> 0xf);
    lVar5 = lVar4 + -0x7fffffff;
    if (lVar5 < 0) {
      lVar5 = lVar4 + -0x100000000;
    }
    Rand = (uint)lVar5;
    uVar6 = ((int)Rand >> 7 | 1U) + 1;
    uStack_64 = uVar6 ^ 0x80000000;
    *(float *)(this_00 + 0x2fc) =
         (*(float *)(this_00 + 0x300) - 0.0) *
         ((float)((double)(CONCAT44(local_68,uVar6) ^ 0x80000000) - 4503601774854144.0) / 16777216.0
         ) + 0.0;
  }
  if (this_00[0x2e2] != (ObjectEditor)0x0) {
    piVar7 = (int *)(**(code **)(*(int *)pIVar16 + 0x20))(lVar13,0x492fe0fe,0xa5c048fc);
    if (piVar7 != (int *)0x0) {
      uVar14 = ((ulonglong)Rand & 0xffff) * 0x5e30;
      uVar6 = ((int)uVar14 >> 0x10) + ((int)Rand >> 0x10) * 0x5e30;
      lVar4 = (uVar14 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar14 = lVar4 - 0x7fffffff;
      if ((longlong)uVar14 < 0) {
        uVar14 = lVar4 - 0x100000000;
      }
      uVar15 = (uVar14 & 0xffff) * 0x661f;
      uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
      lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar14 = lVar4 - 0x7fffffff;
      if ((longlong)uVar14 < 0) {
        uVar14 = lVar4 - 0x100000000;
      }
      uVar15 = (uVar14 & 0xffff) * 0x5e30;
      uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x5e30;
      local_178 = (*(float *)(this_00 + 0x318) - *(float *)(this_00 + 0x30c)) *
                  ((float)((double)(CONCAT44(local_60,((int)uVar14 >> 7 | 1U) + 1) ^ 0x80000000) -
                          4503601774854144.0) / 16777216.0) + *(float *)(this_00 + 0x30c);
      lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar14 = lVar4 - 0x7fffffff;
      if ((longlong)uVar14 < 0) {
        uVar14 = lVar4 - 0x100000000;
      }
      uVar15 = (uVar14 & 0xffff) * 0x661f;
      uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
      lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      uVar14 = lVar4 - 0x7fffffff;
      if ((longlong)uVar14 < 0) {
        uVar14 = lVar4 - 0x100000000;
      }
      uVar6 = ((int)uVar14 >> 7 | 1U) + 1;
      uStack_64 = uVar6 ^ 0x80000000;
      uVar15 = (uVar14 & 0xffff) * 0x5e30;
      uVar9 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x5e30;
      local_17c = (*(float *)(this_00 + 0x314) - *(float *)(this_00 + 0x308)) *
                  ((float)((double)(CONCAT44(local_68,uVar6) ^ 0x80000000) - 4503601774854144.0) /
                  16777216.0) + *(float *)(this_00 + 0x308);
      lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar9 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar9 >> 0xf);
      uVar14 = lVar4 - 0x7fffffff;
      if ((longlong)uVar14 < 0) {
        uVar14 = lVar4 - 0x100000000;
      }
      uVar15 = (uVar14 & 0xffff) * 0x661f;
      uVar6 = ((int)uVar15 >> 0x10) + ((int)uVar14 >> 0x10) * 0x661f;
      lVar4 = (uVar15 & 0xffff) + ((ulonglong)uVar6 & 0x7fff) * 0x10000 +
              (longlong)((int)uVar6 >> 0xf);
      lVar5 = lVar4 + -0x7fffffff;
      if (lVar5 < 0) {
        lVar5 = lVar4 + -0x100000000;
      }
      Rand = (uint)lVar5;
      uVar6 = ((int)Rand >> 7 | 1U) + 1;
      uStack_5c = uVar6 ^ 0x80000000;
      local_180 = (*(float *)(this_00 + 0x310) - *(float *)(this_00 + 0x304)) *
                  ((float)((double)(CONCAT44(local_60,uVar6) ^ 0x80000000) - 4503601774854144.0) /
                  16777216.0) + *(float *)(this_00 + 0x304);
      (**(code **)(*piVar7 + 0x30))(piVar7,&local_180);
    }
  }
  cVar12 = getFixToGround(this_00);
  if (cVar12 != '\0') {
    puVar11 = (undefined4 *)(**(code **)(*(int *)pIVar16 + 0x30))(lVar13);
    local_174 = *puVar11;
    local_170 = (float)puVar11[1];
    local_16c = puVar11[2];
    local_138 = local_174;
    local_134 = local_170;
    local_130 = local_16c;
    dVar20 = (double)getFixToGroundHeight(this_00);
    dVar21 = (double)getTerrainHeight(this_00,local_138,local_134,local_130);
    local_170 = (float)(dVar21 + dVar20);
    (**(code **)(*(int *)pIVar16 + 0x34))(lVar13,&local_174);
  }
  FUN_007a4514();
  return;
}


