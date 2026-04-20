/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BBAvoid::collisionPredicted
 * Entry: 006bbb8c
 * Naming: semantic
 */


/* dice::bf::ai::BBAvoid::collisionPredicted(dice::ref2::Vec3&, dice::ref2::Vec3&, int, float,
   float, dice::ref2::Vec3&, float&) */

void dice::bf::ai::BBAvoid::collisionPredicted
               (Vec3 *param_1,Vec3 *param_2,int param_3,float param_4,float param_5,Vec3 *param_6,
               float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  longlong lVar7;
  longlong lVar8;
  float *in_r9;
  float *in_r10;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  
  dVar14 = (double)param_5;
  lVar8 = (longlong)param_3;
  lVar7 = (longlong)(int)param_2;
  dVar11 = (double)FUN_007a44cc((double)param_4,param_1,lVar7,lVar8,param_6,param_7);
  pfVar5 = (float *)lVar7;
  dVar14 = (double)(float)(dVar14 * dVar14);
  if (dVar14 <= (double)(pfVar5[2] * pfVar5[2] + *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1])) {
    pfVar6 = (float *)lVar8;
    if (1e-06 <= pfVar6[2] * pfVar6[2] + *pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1]) {
      dVar13 = (double)_sqrt();
      dVar13 = (double)(float)dVar13;
      if (0.2 <= dVar13) {
        dVar9 = (double)(float)(1.0 / dVar13);
        uVar12 = 0;
        dVar9 = (double)(float)((double)((float)((double)pfVar6[2] * dVar9) * -pfVar5[2] +
                                        (float)((double)*pfVar6 * dVar9) * -*pfVar5 +
                                        (float)((double)pfVar6[1] * dVar9) * -pfVar5[1]) / dVar13);
        if ((0.0 <= dVar9) &&
           (fVar1 = pfVar5[1] + (float)((double)pfVar6[1] * dVar9),
           fVar2 = *pfVar5 + (float)((double)*pfVar6 * dVar9),
           fVar3 = pfVar5[2] + (float)((double)pfVar6[2] * dVar9),
           dVar10 = (double)(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1), dVar10 < dVar14)) {
          dVar14 = (double)_sqrt((double)(float)(dVar14 - dVar10));
          fVar1 = (float)(dVar9 - (double)(float)((double)(float)dVar14 / dVar13));
          dVar14 = (double)fVar1;
          *in_r10 = fVar1;
          if ((dVar11 < dVar14) || (dVar14 < 0.0)) {
            uVar12 = 0;
          }
          else {
            fVar1 = pfVar6[1];
            fVar2 = pfVar6[2];
            fVar3 = pfVar5[1];
            fVar4 = pfVar5[2];
            uVar12 = 0x3ff0000000000000;
            *in_r9 = *pfVar5 + (float)((double)*pfVar6 * dVar14);
            in_r9[1] = fVar3 + (float)((double)fVar1 * dVar14);
            in_r9[2] = fVar4 + (float)((double)fVar2 * dVar14);
          }
        }
      }
      else {
        uVar12 = 0;
      }
    }
    else {
      uVar12 = 0;
    }
  }
  else {
    uVar12 = 0x3ff0000000000000;
    *in_r10 = 0.0;
  }
  FUN_007a4518(uVar12);
  return;
}


