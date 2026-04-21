/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::HeightMap::intersectRay
 * Entry: 0030680c
 * Naming: semantic
 */


/* dice::ref2::geom::HeightMap::intersectRay(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3&) */

void __thiscall
dice::ref2::geom::HeightMap::intersectRay
          (HeightMap *this,Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4)

{
  int iVar1;
  uint uVar2;
  HeightMap *this_00;
  undefined8 uVar3;
  undefined4 uVar4;
  char cVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  this_00 = (HeightMap *)FUN_007a44a4(this);
  dVar12 = (double)*(float *)((int)param_1 + 4);
  dVar13 = (double)(float)(dVar12 + (double)*(float *)(param_3 + 4));
  dVar23 = (double)(float)((double)CONCAT44(0x43300000,*(int *)(this_00 + 0x1c) - 1U ^ 0x80000000) -
                          4503601774854144.0);
  dVar24 = (double)(float)((double)CONCAT44(0x43300000,*(int *)(this_00 + 0x20) - 1U ^ 0x80000000) -
                          4503601774854144.0);
  dVar14 = dVar12;
  if (dVar12 < dVar13) {
    dVar14 = dVar13;
    dVar13 = dVar12;
  }
  if (65535.0 < dVar14) {
    dVar14 = 65535.0;
  }
  if (dVar13 < 0.0) {
    dVar13 = 0.0;
  }
  dVar18 = (double)*(float *)param_1;
  dVar15 = (double)(float)((double)*(float *)param_2 - dVar18);
  dVar12 = (double)_fabs(dVar15);
  dVar12 = (double)(float)dVar12;
  if (0.0 <= dVar15) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  dVar17 = (double)(*(float *)((int)param_2 + 8) - *(float *)((int)param_1 + 8));
  dVar20 = (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0);
  dVar8 = (double)_fabs(dVar17);
  dVar8 = (double)(float)dVar8;
  if (0.0 <= dVar17) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  dVar19 = (double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0);
  dVar9 = (double)_floor(dVar18);
  uVar6 = (ulonglong)(uint)(int)dVar9;
  dVar10 = (double)_floor((double)*(float *)((int)param_1 + 8));
  uVar7 = (ulonglong)(uint)(int)dVar10;
  dVar18 = (double)_floor((double)*(float *)param_1);
  dVar18 = (double)(*(float *)param_1 - (float)dVar18);
  dVar11 = (double)_floor((double)*(float *)((int)param_1 + 8));
  dVar11 = (double)(*(float *)((int)param_1 + 8) - (float)dVar11);
  if ((dVar12 != 0.0) || (dVar8 != 0.0)) {
    if (dVar12 <= dVar8) {
      dVar12 = (double)_fabs((double)(float)(dVar15 / dVar17));
      dVar12 = (double)(float)dVar12;
      if (dVar17 < 0.0) {
        if (dVar15 < 0.0) {
          dVar15 = --(double)(float)(dVar12 * dVar11 - dVar18);
        }
        else {
          dVar15 = (double)((float)(dVar12 * dVar11 + dVar18) - 1.0);
        }
      }
      else if (dVar15 < 0.0) {
        dVar15 = --(double)(float)(dVar12 * (double)(float)(1.0 - dVar11) - dVar18);
      }
      else {
        dVar15 = (double)((float)(dVar12 * (double)(float)(1.0 - dVar11) + dVar18) - 1.0);
      }
      dVar18 = (double)(float)((double)(float)((double)*(float *)((int)param_2 + 4) -
                                              (double)*(float *)((int)param_1 + 4)) / dVar8);
      if (dVar17 < 0.0) {
        dVar11 = (double)(float)(1.0 - dVar11);
      }
      dVar17 = -(double)(float)(dVar11 * dVar18 - (double)*(float *)((int)param_1 + 4));
      dVar8 = dVar17 + dVar18;
      dVar11 = 4503601774854144.0;
      dVar9 = 1.1920928955078125e-07;
      dVar10 = 0.0;
      dVar21 = 1.0;
      dVar22 = -1.1920928955078125e-07;
      do {
        dVar16 = (double)(float)dVar8;
        dVar8 = dVar16;
        if (dVar17 < dVar16) {
          dVar8 = dVar17;
        }
        uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6,uVar7);
        if (((((dVar8 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) - dVar11)
               ) || (uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6 + 1,uVar7),
                    dVar8 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) -
                                            dVar11))) ||
             (uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6,uVar7 + 1),
             dVar8 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) - dVar11)))
            || (uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6 + 1,uVar7 + 1),
               dVar17 = dVar16,
               dVar8 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) - dVar11))
            ) && (cVar5 = intersectRayWithCell
                                    (this_00,(int)uVar6,(int)uVar7,param_1,param_3,param_4),
                 dVar17 = dVar16, cVar5 != '\0')) {
          uVar3 = 1;
          goto LAB_00307240;
        }
        if (dVar15 <= dVar9) {
          if (dVar22 < dVar15) {
            uVar6 = uVar6 + (uint)(int)dVar20;
            dVar15 = (double)(float)(dVar15 - dVar21);
          }
        }
        else {
          uVar6 = uVar6 + (uint)(int)dVar20;
          iVar1 = (int)uVar6;
          if (((double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar11) < dVar10)
             || (dVar23 < (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar11
                                         ))) goto LAB_0030723c;
          uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6,uVar7);
          if ((((dVar8 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) - dVar11
                                         )) ||
               ((uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6 + 1,uVar7),
                dVar8 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) - dVar11)
                || (uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6,uVar7 + 1),
                   dVar8 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) -
                                           dVar11))))) ||
              (uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6 + 1,uVar7 + 1),
              dVar8 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) - dVar11)))
             && (cVar5 = intersectRayWithCell(this_00,iVar1,(int)uVar7,param_1,param_3,param_4),
                cVar5 != '\0')) {
            uVar3 = 1;
            goto LAB_00307240;
          }
          dVar15 = (double)(float)(dVar15 - dVar21);
        }
        uVar7 = uVar7 + (uint)(int)dVar19;
        dVar15 = (double)(float)(dVar15 + dVar12);
        dVar8 = dVar17 + dVar18;
        if ((((dVar17 < dVar13) || (dVar14 < dVar17)) ||
            ((double)(float)((double)(CONCAT44(0x43300000,(int)uVar6) ^ 0x80000000) - dVar11) <
             dVar10)) ||
           (((dVar23 < (double)(float)((double)(CONCAT44(0x43300000,(int)uVar6) ^ 0x80000000) -
                                      dVar11) ||
             ((double)(float)((double)(CONCAT44(0x43300000,(int)uVar7) ^ 0x80000000) - dVar11) <
              dVar10)) ||
            (dVar24 < (double)(float)((double)(CONCAT44(0x43300000,(int)uVar7) ^ 0x80000000) -
                                     dVar11))))) goto LAB_0030723c;
      } while( true );
    }
    dVar8 = (double)_fabs((double)(float)(dVar17 / dVar15));
    dVar8 = (double)(float)dVar8;
    if (dVar15 < 0.0) {
      if (dVar17 < 0.0) {
        dVar17 = --(double)(float)(dVar8 * dVar18 - dVar11);
      }
      else {
        dVar17 = (double)((float)(dVar8 * dVar18 + dVar11) - 1.0);
      }
    }
    else if (dVar17 < 0.0) {
      dVar17 = --(double)(float)(dVar8 * (double)(float)(1.0 - dVar18) - dVar11);
    }
    else {
      dVar17 = (double)((float)(dVar8 * (double)(float)(1.0 - dVar18) + dVar11) - 1.0);
    }
    dVar12 = (double)(float)((double)(float)((double)*(float *)((int)param_2 + 4) -
                                            (double)*(float *)((int)param_1 + 4)) / dVar12);
    if (dVar15 < 0.0) {
      dVar18 = (double)(float)(1.0 - dVar18);
    }
    dVar18 = -(double)(float)(dVar18 * dVar12 - (double)*(float *)((int)param_1 + 4));
    dVar15 = dVar18 + dVar12;
    dVar22 = 4503601774854144.0;
    dVar21 = 1.1920928955078125e-07;
    dVar10 = 0.0;
    dVar9 = 1.0;
    dVar11 = -1.1920928955078125e-07;
    do {
      dVar16 = (double)(float)dVar15;
      dVar15 = dVar16;
      if (dVar18 < dVar16) {
        dVar15 = dVar18;
      }
      uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6,uVar7);
      if ((((dVar15 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) - dVar22))
           || (uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6 + 1,uVar7),
              dVar15 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) - dVar22))
           ) || ((uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6,uVar7 + 1),
                 dVar15 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) -
                                          dVar22) ||
                 (uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6 + 1,uVar7 + 1),
                 dVar18 = dVar16,
                 dVar15 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) -
                                          dVar22))))) &&
         (cVar5 = intersectRayWithCell(this_00,(int)uVar6,(int)uVar7,param_1,param_3,param_4),
         dVar18 = dVar16, cVar5 != '\0')) {
        uVar3 = 1;
        goto LAB_00307240;
      }
      if (dVar17 <= dVar21) {
        if (dVar11 < dVar17) {
          uVar7 = uVar7 + (uint)(int)dVar19;
          dVar17 = (double)(float)(dVar17 - dVar9);
        }
      }
      else {
        uVar7 = uVar7 + (uint)(int)dVar19;
        iVar1 = (int)uVar7;
        if (((double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar22) < dVar10)
           || (dVar24 < (double)(float)((double)(CONCAT44(0x43300000,iVar1) ^ 0x80000000) - dVar22))
           ) goto LAB_0030723c;
        uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6,uVar7);
        if (((dVar15 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) - dVar22))
            || (((uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6 + 1,uVar7),
                 dVar15 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) -
                                          dVar22) ||
                 (uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6,uVar7 + 1),
                 dVar15 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) -
                                          dVar22))) ||
                (uVar4 = (**(code **)(*(int *)this_00 + 0x1c))(this_00,uVar6 + 1,uVar7 + 1),
                dVar15 <= (double)(float)((double)(CONCAT44(0x43300000,uVar4) ^ 0x80000000) - dVar22
                                         ))))) &&
           (cVar5 = intersectRayWithCell(this_00,(int)uVar6,iVar1,param_1,param_3,param_4),
           cVar5 != '\0')) {
          uVar3 = 1;
          goto LAB_00307240;
        }
        dVar17 = (double)(float)(dVar17 - dVar9);
      }
      uVar6 = uVar6 + (uint)(int)dVar20;
      dVar17 = (double)(float)(dVar17 + dVar8);
      dVar15 = dVar18 + dVar12;
      if ((((dVar18 < dVar13) || (dVar14 < dVar18)) ||
          (((double)(float)((double)(CONCAT44(0x43300000,(int)uVar6) ^ 0x80000000) - dVar22) <
            dVar10 ||
           ((dVar23 < (double)(float)((double)(CONCAT44(0x43300000,(int)uVar6) ^ 0x80000000) -
                                     dVar22) ||
            ((double)(float)((double)(CONCAT44(0x43300000,(int)uVar7) ^ 0x80000000) - dVar22) <
             dVar10)))))) ||
         (dVar24 < (double)(float)((double)(CONCAT44(0x43300000,(int)uVar7) ^ 0x80000000) - dVar22))
         ) goto LAB_0030723c;
    } while( true );
  }
  uVar3 = intersectRayWithCell(this_00,(int)dVar9,(int)dVar10,param_1,param_3,param_4);
LAB_00307240:
  FUN_007a44f0(uVar3);
  return;
LAB_0030723c:
  uVar3 = 0;
  goto LAB_00307240;
}


