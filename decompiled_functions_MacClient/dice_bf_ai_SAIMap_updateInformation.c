/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAIMap::updateInformation
 * Entry: 00617830
 * Naming: semantic
 */


/* dice::bf::ai::SAIMap::updateInformation(dice::bf::ai::Information*, dice::bf::ai::SAI*, int) */

void __thiscall
dice::bf::ai::SAIMap::updateInformation(SAIMap *this,Information *param_1,SAI *param_2,int param_3)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int iVar6;
  undefined4 *puVar7;
  char cVar9;
  undefined8 uVar5;
  char cVar10;
  AIObjectUnit *this_00;
  int iVar8;
  longlong lVar11;
  int *piVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  float *pfVar18;
  float *pfVar19;
  double dVar20;
  double dVar21;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac [6];
  float local_94;
  undefined4 local_90;
  uint uStack_8c;
  
  lVar13 = (longlong)(int)param_2;
  lVar11 = (longlong)(int)param_1;
  iVar6 = FUN_007a44c4(this);
  piVar12 = (int *)lVar11;
  puVar7 = (undefined4 *)(**(code **)(*piVar12 + 0x1c))(lVar11);
  local_b8 = *puVar7;
  local_b4 = puVar7[1];
  local_b0 = puVar7[2];
  cVar9 = getSquareId(iVar6,&local_c0,&local_bc,local_b8,local_b4,local_b0);
  if (cVar9 != '\0') {
    iVar3 = param_3 * 4;
    pfVar19 = (float *)(*(int *)(iVar6 + iVar3 + 0x78) +
                       (local_c0 + *(int *)(iVar6 + 8) * local_bc) * 0x28);
    if (lVar11 == -0x24) {
      iVar16 = 0;
    }
    else {
      iVar16 = piVar12[0xc];
    }
    local_94 = 0.0;
    uVar5 = (**(code **)(*piVar12 + 0x30))(lVar11);
    cVar9 = (**(code **)(*(int *)lVar13 + 0x30))(lVar13,uVar5);
    uVar5 = (**(code **)(*piVar12 + 0x30))(lVar11);
    cVar10 = (**(code **)(*(int *)lVar13 + 0x2c))(lVar13,uVar5);
    bVar4 = false;
    if ((cVar9 == '\0') && (cVar10 == '\0')) {
      bVar4 = true;
    }
    if (bVar4) {
      piVar2 = *(int **)(iVar6 + *(int *)(iVar6 + 0x40) * 4 + 0x70);
      iVar14 = *(int *)(piVar2[2] + (local_c0 + local_bc * *piVar2) * 4);
      if (iVar14 == 1) {
        cVar10 = '\x01';
      }
      else if (iVar14 < 1) {
        if (-1 < iVar14) {
          cVar9 = '\x01';
        }
      }
      else if (iVar14 < 3) {
        cVar10 = '\x01';
      }
    }
    else if (iVar16 != 0) {
      piVar2 = *(int **)(*(int *)(iVar16 + 4) + 0x20);
      this_00 = (AIObjectUnit *)(**(code **)(*piVar2 + 0x98))(piVar2,3);
      AIObjectUnit::isOccupied(this_00);
    }
    if (iVar16 != 0) {
      dVar21 = 0.0;
      pfVar18 = local_ac;
      iVar14 = 0;
      iVar15 = 0;
      do {
        iVar8 = (**(code **)(*IAISettings::instance + 0x30))();
        if (iVar14 < iVar8) {
          fVar1 = *(float *)(*(int *)(iVar16 + 8) + iVar15);
        }
        else {
          fVar1 = 0.0;
        }
        *pfVar18 = fVar1;
        dVar20 = dVar21;
        if (dVar21 < (double)fVar1) {
          dVar20 = (double)fVar1;
        }
        *pfVar18 = (float)dVar20;
        iVar14 = iVar14 + 1;
        iVar15 = iVar15 + 4;
        local_94 = local_94 + (float)dVar20;
        pfVar18 = pfVar18 + 1;
      } while (iVar14 < 6);
      if (local_94 < 0.0) goto LAB_00618650;
    }
    dVar21 = (double)*pfVar19;
    if (!bVar4) {
      if (iVar16 != 0) {
        if (cVar9 == '\0') {
          iVar15 = local_bc * *(int *)(iVar6 + 4);
          iVar14 = *(int *)(*(int *)(iVar6 + 0x88) + 0x18) + local_c0;
          *(char *)(iVar15 + iVar14) = *(char *)(iVar15 + iVar14) + '\x01';
        }
        else {
          iVar15 = local_bc * *(int *)(iVar6 + 4);
          iVar14 = *(int *)(*(int *)(iVar6 + 0x88) + 0x14) + local_c0;
          *(char *)(iVar15 + iVar14) = *(char *)(iVar15 + iVar14) + '\x01';
        }
      }
      if (cVar9 == '\0') {
        if (cVar10 != '\0') {
          piVar2 = *(int **)(iVar6 + iVar3 + 100);
          iVar14 = piVar2[2];
          iVar15 = (local_c0 + local_bc * *piVar2) * 4;
          *(float *)(iVar14 + iVar15) = *(float *)(iVar14 + iVar15) + local_94;
          dVar20 = (double)(**(code **)(*piVar12 + 0x18))(lVar11);
          iVar14 = *(int *)(iVar6 + iVar3 + 0x34);
          *(float *)(iVar14 + 0x34) = (float)((double)*(float *)(iVar14 + 0x34) * dVar20);
        }
      }
      else {
        piVar2 = *(int **)(iVar6 + iVar3 + 0x5c);
        iVar14 = piVar2[2];
        iVar15 = (local_c0 + local_bc * *piVar2) * 4;
        *(float *)(iVar14 + iVar15) = *(float *)(iVar14 + iVar15) + local_94;
        dVar20 = (double)(**(code **)(*piVar12 + 0x18))(lVar11);
        iVar14 = *(int *)(iVar6 + iVar3 + 0x2c);
        *(float *)(iVar14 + 0x34) = (float)((double)*(float *)(iVar14 + 0x34) * dVar20);
      }
      if (iVar16 != 0) {
        if (cVar9 == '\0') {
          if (cVar10 != '\0') {
            iVar15 = 0;
            fVar1 = 0.0;
            iVar14 = 0;
            while( true ) {
              dVar20 = (double)fVar1;
              iVar8 = (**(code **)(*IAISettings::instance + 0x34))();
              if (iVar8 <= iVar15) break;
              iVar15 = iVar15 + 1;
              pfVar18 = (float *)(*(int *)(iVar16 + 0xc) + iVar14);
              iVar14 = iVar14 + 4;
              fVar1 = (float)(dVar20 + (double)*pfVar18);
            }
            uStack_8c = (**(code **)(*IAISettings::instance + 0x34))();
            uStack_8c = uStack_8c ^ 0x80000000;
            local_90 = 0x43300000;
            iVar6 = iVar6 + iVar3;
            *(float *)(*(int *)(iVar6 + 0x34) + 0x38) =
                 *(float *)(*(int *)(iVar6 + 0x34) + 0x38) +
                 (float)(dVar20 / (double)(float)((double)CONCAT44(0x43300000,uStack_8c) -
                                                 4503601774854144.0));
            *(float *)(*(int *)(iVar6 + 0x34) + 0x3c) =
                 *(float *)(*(int *)(iVar6 + 0x34) + 0x3c) + **(float **)(iVar16 + 0xc);
            *(float *)(*(int *)(iVar6 + 0x34) + 0x40) =
                 *(float *)(*(int *)(iVar6 + 0x34) + 0x40) + *(float *)(*(int *)(iVar16 + 0xc) + 4);
          }
        }
        else {
          iVar15 = 0;
          fVar1 = 0.0;
          iVar14 = 0;
          while( true ) {
            dVar20 = (double)fVar1;
            iVar8 = (**(code **)(*IAISettings::instance + 0x34))();
            if (iVar8 <= iVar15) break;
            iVar15 = iVar15 + 1;
            pfVar18 = (float *)(*(int *)(iVar16 + 0xc) + iVar14);
            iVar14 = iVar14 + 4;
            fVar1 = (float)(dVar20 + (double)*pfVar18);
          }
          uStack_8c = (**(code **)(*IAISettings::instance + 0x34))();
          uStack_8c = uStack_8c ^ 0x80000000;
          local_90 = 0x43300000;
          iVar6 = iVar6 + iVar3;
          *(float *)(*(int *)(iVar6 + 0x2c) + 0x38) =
               *(float *)(*(int *)(iVar6 + 0x2c) + 0x38) +
               (float)(dVar20 / (double)(float)((double)CONCAT44(0x43300000,uStack_8c) -
                                               4503601774854144.0));
          *(float *)(*(int *)(iVar6 + 0x2c) + 0x3c) =
               *(float *)(*(int *)(iVar6 + 0x2c) + 0x3c) + **(float **)(iVar16 + 0xc);
          *(float *)(*(int *)(iVar6 + 0x2c) + 0x40) =
               *(float *)(*(int *)(iVar6 + 0x2c) + 0x40) + *(float *)(*(int *)(iVar16 + 0xc) + 4);
        }
      }
    }
    uVar17 = 0;
    iVar6 = 0;
    do {
      if (((1 << (uVar17 & 0x3f) & piVar12[1]) != 0) &&
         ((**(code **)(*piVar12 + 0x18))(lVar11), uVar17 < 0x1e)) {
                    /* WARNING: Could not recover jumptable at 0x00617e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)&PTR_LAB_0095bfa0 + iVar6))();
        return;
      }
      uVar17 = uVar17 + 1;
      iVar6 = iVar6 + 4;
    } while ((int)uVar17 < 0x1e);
    piVar12[5] = (int)(float)((double)*pfVar19 - dVar21);
  }
LAB_00618650:
  FUN_007a4510();
  return;
}


