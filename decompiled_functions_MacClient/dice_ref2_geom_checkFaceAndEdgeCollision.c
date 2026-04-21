/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::checkFaceAndEdgeCollision
 * Entry: 00337fa0
 * Naming: semantic
 */


/* dice::ref2::geom::checkFaceAndEdgeCollision(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3 const&, dice::ref2::Vec3
   const&, dice::ref2::Vec3&, float&, float&, __bool8) */

undefined8
dice::ref2::geom::checkFaceAndEdgeCollision
          (float *param_1,int param_2,int param_3,float *param_4,float *param_5,float *param_6,
          int param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float *in_stack_00000038;
  char in_stack_0000003f;
  float local_50 [20];
  
  local_50[0] = *param_6 - *param_5;
  local_50[2] = param_6[2] - param_5[2];
  local_50[1] = param_6[1] - param_5[1];
  if (((local_50[0] == 0.0) && (local_50[1] == 0.0)) && (local_50[2] == 0.0)) {
    uVar11 = 0;
  }
  else {
    fVar2 = param_4[1];
    fVar3 = *param_4;
    dVar17 = (double)param_4[2];
    dVar16 = (double)(float)((double)(param_6[2] - param_1[2]) * dVar17 +
                            (double)((*param_6 - *param_1) * fVar3 +
                                    (param_6[1] - param_1[1]) * fVar2));
    if (dVar16 <= 0.0) {
      fVar1 = (float)((double)(param_5[2] - param_1[2]) * dVar17 +
                     (double)((*param_5 - *param_1) * fVar3 + (param_5[1] - param_1[1]) * fVar2));
      if (0.0 < fVar1) {
        fVar2 = (float)((double)local_50[2] * dVar17 +
                       (double)(local_50[0] * fVar3 + local_50[1] * fVar2));
        if ((in_stack_0000003f != '\0') || (fVar2 < 0.0)) {
          dVar15 = (double)(fVar1 / -fVar2);
          dVar14 = (double)_fabs();
          if (0.7 <= (float)dVar14) {
            iVar10 = 0;
            iVar8 = 2;
            iVar13 = 1;
          }
          else {
            dVar17 = (double)_fabs(dVar17);
            if ((float)dVar17 <= 0.3) {
              iVar10 = 1;
              iVar8 = 2;
              iVar13 = 0;
            }
            else {
              iVar10 = 0;
              iVar8 = 1;
              iVar13 = 2;
            }
          }
          iVar12 = iVar10 * 4;
          iVar9 = iVar8 * 4;
          fVar2 = (float)(dVar15 * (double)local_50[iVar8] + (double)param_5[iVar8]);
          fVar3 = param_1[iVar10];
          *(float *)(param_7 + iVar12) =
               (float)(dVar15 * (double)local_50[iVar10] + (double)param_5[iVar10]);
          fVar1 = *(float *)(param_2 + iVar12);
          *(float *)(param_7 + iVar9) = fVar2;
          fVar4 = param_1[iVar8];
          fVar5 = *(float *)(param_7 + iVar12);
          fVar6 = *(float *)(param_2 + iVar9);
          fVar7 = (fVar5 - fVar3) * (fVar6 - fVar4) - (fVar2 - fVar4) * (fVar1 - fVar3);
          fVar1 = (fVar5 - fVar1) * (*(float *)(param_3 + iVar9) - fVar6) -
                  (fVar2 - fVar6) * (*(float *)(param_3 + iVar12) - fVar1);
          if (((fVar7 < 0.0) && (0.0 < fVar1)) || ((0.0 < fVar7 && (fVar1 < 0.0)))) {
            uVar11 = 0;
          }
          else {
            fVar2 = (fVar5 - *(float *)(param_3 + iVar12)) * (fVar4 - *(float *)(param_3 + iVar9)) -
                    (fVar2 - *(float *)(param_3 + iVar9)) * (fVar3 - *(float *)(param_3 + iVar12));
            if (((fVar7 < 0.0) && (0.0 < fVar2)) || ((0.0 < fVar7 && (fVar2 < 0.0)))) {
              uVar11 = 0;
            }
            else {
              *(float *)(param_7 + iVar13 * 4) =
                   (float)(dVar15 * (double)local_50[iVar13] + (double)param_5[iVar13]);
              *param_8 = (float)dVar16;
              dVar16 = (double)_sqrt((double)(local_50[2] * local_50[2] +
                                             local_50[0] * local_50[0] + local_50[1] * local_50[1]))
              ;
              uVar11 = 1;
              *in_stack_00000038 = (float)(dVar15 - 1.0) * (float)dVar16;
            }
          }
        }
        else {
          uVar11 = 0;
        }
      }
      else {
        uVar11 = 0;
      }
    }
    else {
      uVar11 = 0;
    }
  }
  return uVar11;
}


