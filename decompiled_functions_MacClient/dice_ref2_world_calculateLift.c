/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::calculateLift
 * Entry: 0004e86c
 * Naming: semantic
 */


/* dice::ref2::world::calculateLift(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, float) */

void dice::ref2::world::calculateLift(Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  double dVar4;
  double extraout_f1;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  pfVar3 = (float *)FUN_007a44c8((double)param_4,param_1,param_2);
  dVar6 = extraout_f1;
  dVar5 = (double)_sqrt((double)(pfVar3[2] * pfVar3[2] + *pfVar3 * *pfVar3 + pfVar3[1] * pfVar3[1]))
  ;
  dVar7 = (double)(float)dVar5;
  dVar5 = 0.0;
  if (dVar7 != 0.0) {
    fVar1 = (float)(1.0 / dVar7);
    fVar2 = *pfVar3;
    dVar8 = (double)(pfVar3[1] * fVar1);
    dVar9 = (double)(pfVar3[2] * fVar1);
    dVar4 = (double)(float)(dVar9 * (double)*(float *)((int)param_3 + 8) +
                           (double)(fVar2 * fVar1 * *(float *)param_3 +
                                   (float)(dVar8 * (double)*(float *)((int)param_3 + 4))));
    if (dVar4 != 0.0) {
      if (1.0 < dVar4) {
        dVar4 = 1.0;
      }
      if (dVar4 < -1.0) {
        dVar4 = -1.0;
      }
      dVar5 = 1.0;
      if ((dVar4 <= 1.0) && (dVar5 = dVar4, dVar4 < -1.0)) {
        dVar5 = -1.0;
      }
      dVar5 = (double)_asin(dVar5);
      dVar4 = (double)((float)dVar5 * 57.295776);
      dVar5 = (double)_fabs(dVar4);
      if (45.0 <= (float)dVar5) {
        dVar5 = 0.0;
      }
      else if (dVar4 < 0.0) {
        dVar5 = (double)((float)(dVar4 * (double)(float)(dVar4 + 45.0)) / 506.25);
      }
      else {
        dVar5 = (double)((float)(dVar4 * (double)(float)(45.0 - dVar4)) / 506.25);
      }
    }
    dVar5 = (double)((float)(dVar6 * (double)(float)(dVar7 * (double)(float)((double)((float)(dVar9 
                                                  * (double)*(float *)((int)param_3 + 8) +
                                                  (double)(fVar2 * fVar1 * *(float *)param_3 +
                                                          (float)(dVar8 * (double)*(float *)((int)
                                                  param_3 + 4)))) * 0.25 + (float)(dVar5 * 0.75)) *
                                                  dVar7))) * 0.0025);
  }
  FUN_007a4514(dVar5);
  return;
}


