/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::AreaObject::handleFrameUpdate
 * Entry: 000ca7d4
 * Naming: semantic
 */


/* dice::ref2::world::AreaObject::handleFrameUpdate(float) */

void dice::ref2::world::AreaObject::handleFrameUpdate(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  float *pfVar17;
  longlong lVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined8 uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined8 local_f0;
  undefined8 local_c0;
  
  piVar14 = (int *)FUN_007a44b8((double)param_1);
  iVar15 = (**(code **)(*piVar14 + 0x38))();
  fVar7 = *(float *)(iVar15 + 0x30);
  iVar8 = *(int *)(iVar15 + 0x34);
  fVar9 = *(float *)(iVar15 + 0x38);
  piVar16 = (int *)(**(code **)(*objectManager + 0x70))();
  pfVar17 = (float *)(**(code **)(*piVar16 + 0x30))();
  iVar15 = piVar14[0x43];
  iVar10 = *(int *)(iVar15 + 0x194);
  dVar29 = (double)pfVar17[2];
  local_f0 = 0;
  dVar27 = (double)fVar9;
  dVar26 = (double)fVar7;
  dVar28 = (double)*pfVar17;
  dVar25 = 6666666496.0;
  if (2 < iVar10) {
    bVar11 = false;
    if (*(float *)(iVar15 + 0x1a0) <= (float)(dVar28 - dVar26)) {
      if (*(float *)(iVar15 + 0x1a4) <= 0.0) {
        if (*(float *)(iVar15 + 0x1a8) <= (float)(dVar29 - dVar27)) {
          if ((float)(dVar28 - dVar26) <= *(float *)(iVar15 + 0x1ac)) {
            if (0.0 <= *(float *)(iVar15 + 0x1b0)) {
              if ((float)(dVar29 - dVar27) <= *(float *)(iVar15 + 0x1b4)) {
                bVar11 = true;
              }
            }
          }
        }
      }
    }
    if (bVar11) {
      dVar30 = 1.0;
      dVar31 = 0.0;
      for (lVar18 = 1; (int)lVar18 <= iVar10; lVar18 = lVar18 + 1) {
        iVar15 = *(int *)(piVar14[0x43] + 400);
        iVar12 = (int)((lVar18 - 1U & 0x1fffffff) << 3);
        iVar13 = (int)((lVar18 - (longlong)((int)lVar18 / iVar10) * (longlong)iVar10 & 0xffffffffU)
                      << 3);
        fVar7 = (float)(dVar26 + (double)*(float *)(iVar15 + iVar12));
        fVar9 = (float)(dVar27 + (double)*(float *)(iVar15 + iVar12 + 4));
        fVar1 = (float)(dVar26 + (double)*(float *)(iVar15 + iVar13));
        fVar2 = (float)(dVar27 + (double)*(float *)(iVar15 + iVar13 + 4));
        uVar24 = CONCAT44(fVar7,fVar9);
        local_c0 = CONCAT44(fVar1,fVar2);
        fVar4 = (float)(dVar28 - (double)fVar7);
        dVar19 = dVar29 - (double)fVar9;
        fVar5 = (float)((double)fVar1 - (double)fVar7);
        fVar6 = (float)((double)fVar2 - (double)fVar9);
        dVar20 = (double)_sqrt((double)(fVar5 * fVar5 + fVar6 * fVar6));
        dVar21 = (double)(float)dVar19;
        fVar3 = (float)(dVar30 / (double)(float)dVar20);
        dVar22 = (double)(fVar6 * fVar3);
        dVar23 = (double)(fVar5 * fVar3);
        dVar19 = (double)(float)(dVar23 * (double)fVar4 + (double)(float)(dVar22 * dVar21));
        if (dVar31 <= dVar19) {
          if (dVar19 <= (double)(float)dVar20) {
            fVar9 = fVar9 + (float)(dVar22 * dVar19);
            fVar7 = fVar7 + (float)(dVar23 * dVar19);
            fVar1 = (float)((double)fVar9 - dVar29);
            fVar2 = (float)((double)fVar7 - dVar28);
            local_c0 = CONCAT44(fVar7,fVar9);
            dVar19 = (double)(fVar2 * fVar2 + fVar1 * fVar1);
          }
          else {
            dVar19 = (double)((float)(dVar28 - (double)fVar1) * (float)(dVar28 - (double)fVar1) +
                             (float)(dVar29 - (double)fVar2) * (float)(dVar29 - (double)fVar2));
          }
        }
        else {
          dVar19 = (double)(fVar4 * fVar4 + (float)(dVar21 * dVar21));
          local_c0 = uVar24;
        }
        if (dVar19 < dVar25) {
          local_f0 = local_c0;
          dVar25 = dVar19;
        }
      }
      if ((double)(*(float *)(piVar14[0x43] + 0x19c) * *(float *)(piVar14[0x43] + 0x19c)) <= dVar25)
      {
        if ((int *)piVar14[0x40] != (int *)0x0) {
          (**(code **)(*(int *)piVar14[0x40] + 0x18))();
        }
      }
      else if (piVar14[0x40] != 0) {
        piVar14[0x50] = local_f0._0_4_;
        piVar14[0x51] = iVar8;
        piVar14[0x52] = local_f0._4_4_;
        (**(code **)(*(int *)piVar14[0x40] + 0x20))((int *)piVar14[0x40],piVar14 + 0x44);
        (**(code **)(*(int *)piVar14[0x40] + 0x14))();
      }
    }
    else if ((int *)piVar14[0x40] != (int *)0x0) {
      (**(code **)(*(int *)piVar14[0x40] + 0x18))();
    }
  }
  FUN_007a4504();
  return;
}


