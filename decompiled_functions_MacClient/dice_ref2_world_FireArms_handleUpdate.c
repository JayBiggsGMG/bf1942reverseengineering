/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::handleUpdate
 * Entry: 000e65b0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x000e6a28) */
/* WARNING: Removing unreachable block (ram,0x000e6b24) */
/* dice::ref2::world::FireArms::handleUpdate(float, unsigned int) */

void dice::ref2::world::FireArms::handleUpdate(float param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  bool bVar4;
  char *pcVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  BFSoldier *pBVar12;
  int iVar13;
  ulonglong in_r5;
  uint uVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  longlong local_50;
  
  dVar15 = (double)param_1;
  iVar13 = *(int *)(param_2 + 0x4c);
  bVar4 = true;
  pcVar5 = (char *)bulletInChamber((FireArms *)param_2);
  if ((((*pcVar5 == '\0') &&
       (pfVar6 = (float *)timeToFireFinished((FireArms *)param_2), *pfVar6 == 0.0)) &&
      (piVar7 = (int *)getRootParent((ICompositeObject *)param_2), piVar7 != (int *)0x0)) &&
     (((int *)piVar7[0x13] != (int *)0x0 &&
      (iVar8 = (**(code **)(*(int *)piVar7[0x13] + 0xc))(), iVar8 == 0x9493)))) {
    *(undefined1 *)(param_2 + 0x204) = 0;
    (**(code **)(*piVar7 + 0x94))(piVar7,9,0);
  }
  uVar3 = in_r5 & 4;
  if ((uVar3 != 0) && (*(char *)(iVar13 + 0x3d8) != '\0')) {
    iVar8 = 0;
    uVar14 = param_2;
    do {
      iVar9 = (**(code **)(*bf::game + 0xa0))();
      if ((((*(int *)(uVar14 + 0x26c) == iVar9) &&
           (pBVar12 = *(BFSoldier **)(param_2 + 0x50), pBVar12 != (BFSoldier *)0x0)) &&
          (*(int **)(pBVar12 + 0x4c) != (int *)0x0)) &&
         (iVar9 = (**(code **)(**(int **)(pBVar12 + 0x4c) + 0xc))(), iVar9 == 0x9493)) {
        BFSoldier::calcRecoil(pBVar12);
      }
      iVar8 = iVar8 + 1;
      uVar14 = uVar14 + 4;
    } while (iVar8 < 10);
  }
  if ((double)*(float *)(param_2 + 0x1d0) != -1.0) {
    if (uVar3 == 0) {
      *(float *)(param_2 + 0x1d0) = (float)((double)*(float *)(param_2 + 0x1d0) - dVar15);
    }
    if (*(float *)(param_2 + 0x1d0) < 0.0) {
      setZoom((FireArms *)param_2,1);
    }
  }
  if ((uVar3 == 0) && (*(char *)(iVar13 + 0x2d8) != '\0')) {
    if (*(float *)(param_2 + 0x208) == *(float *)(param_2 + 0x20c)) {
      *(undefined1 *)(param_2 + 0x214) = 1;
    }
    else {
      if (((*(char *)(param_2 + 0x214) != '\0') && (0.0 < *(float *)(param_2 + 0x1d4))) &&
         (0.0 < *(float *)(iVar13 + 0x2e0))) {
        setZoom((FireArms *)param_2,0);
      }
      *(undefined1 *)(param_2 + 0x214) = 0;
    }
  }
  if (*(char *)(iVar13 + 0x2d9) != '\0') {
    if (*(float *)(param_2 + 0x208) == *(float *)(param_2 + 0x210)) {
      *(undefined1 *)(param_2 + 0x215) = 1;
    }
    else {
      *(undefined1 *)(param_2 + 0x215) = 0;
    }
  }
  if (uVar3 == 0) {
    dVar16 = (double)getTimeToReloadFinished((FireArms *)param_2);
    if (0.0 < dVar16) {
      pfVar6 = (float *)timeToReloadFinished((FireArms *)param_2);
      *pfVar6 = (float)((double)*pfVar6 - dVar15);
      iVar8 = (**(code **)(*bf::game + 8))(bf::game,0x1d4c1);
      if ((iVar8 == 0) &&
         (puVar10 = (undefined4 *)mags((FireArms *)param_2),
         *(int *)(iVar13 + 0x2a0) == *(int *)*puVar10)) {
        dVar16 = 0.0;
        pfVar6 = (float *)timeToReloadFinished((FireArms *)param_2);
        *pfVar6 = (float)dVar16;
      }
      dVar16 = (double)getTimeToReloadFinished((FireArms *)param_2);
      if (dVar16 <= 0.0) {
        ReloadFinished((FireArms *)param_2);
      }
      bVar4 = false;
    }
    dVar16 = (double)getTimeToEjectClipFinished((FireArms *)param_2);
    if (0.0 < dVar16) {
      pfVar6 = (float *)timeToEjectClipFinished((FireArms *)param_2);
      *pfVar6 = (float)((double)*pfVar6 - dVar15);
      dVar16 = (double)getTimeToEjectClipFinished((FireArms *)param_2);
      dVar18 = 0.0;
      if (dVar16 <= 0.0) {
        pfVar6 = (float *)timeToEjectClipFinished((FireArms *)param_2);
        *pfVar6 = (float)dVar18;
      }
    }
    pfVar6 = (float *)timeToFireFinished((FireArms *)param_2);
    if (0.0 < *pfVar6) {
      pfVar6 = (float *)timeToFireFinished((FireArms *)param_2);
      *pfVar6 = (float)((double)*pfVar6 - dVar15);
      pfVar6 = (float *)timeToFireFinished((FireArms *)param_2);
      if (*pfVar6 <= 0.0) {
        fireFinished((FireArms *)param_2);
      }
    }
    pfVar6 = (float *)timeToOverHeatFinished((FireArms *)param_2);
    if (0.0 < *pfVar6) {
      pfVar6 = (float *)timeToOverHeatFinished((FireArms *)param_2);
      *pfVar6 = (float)((double)*pfVar6 - dVar15);
    }
    *(float *)(param_2 + 0x208) = (float)((double)*(float *)(param_2 + 0x208) + dVar15);
    if ((((*(char *)(param_2 + 0x2a4) != '\0') || (*(char *)(param_2 + 0x2a5) != '\0')) &&
        (0.0 < *(float *)(iVar13 + 0x3f4))) &&
       (((*(char *)(param_2 + 0x2a6) != '\0' &&
         (dVar16 = (double)getTimeToEjectClipFinished((FireArms *)param_2), dVar16 <= 0.0)) &&
        ((pfVar6 = (float *)timeToFireFinished((FireArms *)param_2), *pfVar6 <= 0.0 &&
         (puVar10 = (undefined4 *)mags((FireArms *)param_2), *(int *)*puVar10 < 1)))))) {
      piVar7 = *(int **)(param_2 + 0x50);
      if (piVar7 == (int *)0x0) {
        (**(code **)(*(int *)param_2 + 0x94))(param_2,8,0);
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
        (**(code **)(*piVar7 + 0x94))(piVar7,8,0);
      }
      *(undefined1 *)(param_2 + 0x2a5) = 0;
    }
    if (((*(char *)(iVar13 + 0x2da) != '\0') &&
        (dVar16 = (double)getTimeToEjectClipFinished((FireArms *)param_2), dVar16 <= 0.0)) &&
       ((dVar16 = (double)getTimeToReloadFinished((FireArms *)param_2), dVar16 <= 0.0 &&
        (((pfVar6 = (float *)timeToFireFinished((FireArms *)param_2), *pfVar6 <= 0.0 &&
          (puVar10 = (undefined4 *)mags((FireArms *)param_2), *(int *)*puVar10 == 0)) &&
         (iVar8 = mags((FireArms *)param_2), *(int *)(iVar8 + 4) != 0)))))) {
      piVar7 = *(int **)(param_2 + 0x50);
      if (piVar7 == (int *)0x0) {
        (**(code **)(*(int *)param_2 + 0x94))(param_2,9,0);
      }
      else {
        piVar7 = (int *)(**(code **)(*piVar7 + 8))(piVar7,&DAT_0000c378);
        iVar8 = (**(code **)(*(int *)piVar7[0x13] + 0xc))();
        if (iVar8 == 0x9493) {
          (**(code **)(*piVar7 + 0x94))(piVar7,9,0);
        }
        else {
          (**(code **)(*(int *)param_2 + 0x94))(param_2,9,0);
        }
      }
    }
    if (((*(char *)(param_2 + 0x29c) != '\0') && (0.0 < (double)*(float *)(param_2 + 0x1fc))) &&
       (fVar1 = (float)((double)*(float *)(param_2 + 0x1fc) - dVar15),
       *(float *)(param_2 + 0x1fc) = fVar1, fVar1 <= 0.0)) {
      Fire((FireArms *)param_2,*(IPlayer **)(param_2 + 0x1f8));
      *(undefined1 *)(param_2 + 0x29c) = 0;
    }
    if (0.0 < (double)*(float *)(param_2 + 0x200)) {
      *(float *)(param_2 + 0x200) = (float)((double)*(float *)(param_2 + 0x200) - dVar15);
      if (*(int *)(param_2 + 0x1ec) < 1) {
        if (*(float *)(param_2 + 0x200) <= 0.0) {
          *(float *)(param_2 + 0x200) = 0.0;
          iVar8 = (**(code **)(*(int *)param_2 + 0x74))(param_2);
          if (iVar8 != 0) {
            piVar7 = (int *)(**(code **)(*(int *)param_2 + 0x74))(param_2);
            (**(code **)(*piVar7 + 0x24))(piVar7,0,1);
          }
          if ((0.0 < *(float *)(iVar13 + 0x22c)) &&
             (puVar10 = (undefined4 *)mags((FireArms *)param_2), *(int *)*puVar10 == 1)) {
            fireFinished((FireArms *)param_2);
            pBVar12 = *(BFSoldier **)(param_2 + 0x50);
            if ((pBVar12 != (BFSoldier *)0x0) &&
               ((*(int **)(pBVar12 + 0x4c) != (int *)0x0 &&
                (iVar8 = (**(code **)(**(int **)(pBVar12 + 0x4c) + 0xc))(), iVar8 == 0x9493)))) {
              BFSoldier::selectBestLoadedWeapon(pBVar12);
            }
          }
        }
      }
      else {
        piVar7 = *(int **)(*(int *)(param_2 + 0x1e0) + *(int *)(param_2 + 500) * 4);
        if (0.0 < *(float *)(param_2 + 0x200)) {
          (**(code **)(*piVar7 + 0x24))(piVar7,0,2);
        }
        else {
          (**(code **)(*piVar7 + 0x24))(piVar7,2,0);
          *(float *)(param_2 + 0x200) = 0.0;
          iVar8 = (**(code **)(*(int *)param_2 + 0x74))(param_2);
          if (iVar8 != 0) {
            piVar7 = (int *)(**(code **)(*(int *)param_2 + 0x74))(param_2);
            (**(code **)(*piVar7 + 0x24))(piVar7,0,1);
          }
          if ((0.0 < *(float *)(iVar13 + 0x22c)) &&
             (puVar10 = (undefined4 *)mags((FireArms *)param_2), *(int *)*puVar10 == 1)) {
            fireFinished((FireArms *)param_2);
            pBVar12 = *(BFSoldier **)(param_2 + 0x50);
            if ((pBVar12 != (BFSoldier *)0x0) &&
               ((*(int **)(pBVar12 + 0x4c) != (int *)0x0 &&
                (iVar8 = (**(code **)(**(int **)(pBVar12 + 0x4c) + 0xc))(), iVar8 == 0x9493)))) {
              BFSoldier::selectBestLoadedWeapon(pBVar12);
            }
          }
        }
      }
    }
    if (((*(char *)(iVar13 + 0x2dd) == '\x01') &&
        (dVar16 = (double)getTimeToReloadFinished((FireArms *)param_2), dVar16 <= 0.0)) &&
       (pfVar6 = (float *)timeToOverHeatFinished((FireArms *)param_2), *pfVar6 <= 0.0)) {
      pfVar6 = (float *)timeToFireFinished((FireArms *)param_2);
      if (*pfVar6 <= 0.0) {
        Fire((FireArms *)param_2,(IPlayer *)0x0);
      }
      *(undefined1 *)(param_2 + 0x22c) = 1;
      *(undefined1 *)(param_2 + 0x22d) = 1;
      *(undefined1 *)(param_2 + 0x22e) = 0;
    }
    if (*(int *)(iVar13 + 0x2a8) == 1) {
      puVar10 = (undefined4 *)mags((FireArms *)param_2);
      local_50 = (longlong)(int)*(float *)(iVar13 + 0x2b4);
      *(int *)*puVar10 = *(int *)*puVar10 + (int)*(float *)(iVar13 + 0x2b4);
      puVar10 = (undefined4 *)mags((FireArms *)param_2);
      if (*(int *)(iVar13 + 0x2a0) < *(int *)*puVar10) {
        puVar10 = (undefined4 *)mags((FireArms *)param_2);
        *(undefined4 *)*puVar10 = *(undefined4 *)(iVar13 + 0x2a0);
      }
      else {
        bVar4 = false;
      }
    }
    if (*(float *)(iVar13 + 0x234) <= 0.0) {
      *(float *)(param_2 + 600) = 0.0;
    }
    else {
      if (*(char *)(param_2 + 0x25c) != '\0') {
        *(undefined1 *)(param_2 + 0x25c) = 0;
        iVar8 = (**(code **)(*(int *)param_2 + 0x6c))(param_2);
        uVar17 = *(undefined8 *)(iVar8 + 0x38);
        local_e0 = (undefined4)((ulonglong)*(undefined8 *)(iVar8 + 0x30) >> 0x20);
        uStack_dc = (undefined4)*(undefined8 *)(iVar8 + 0x30);
        *(undefined4 *)(param_2 + 0x260) = local_e0;
        local_d8 = (undefined4)((ulonglong)uVar17 >> 0x20);
        *(undefined4 *)(param_2 + 0x264) = uStack_dc;
        *(undefined4 *)(param_2 + 0x268) = local_d8;
      }
      if (*(float *)(param_2 + 600) <= 0.0) {
        puVar11 = (undefined8 *)(**(code **)(*(int *)param_2 + 0x6c))(param_2);
        local_90 = *puVar11;
        local_88 = puVar11[1];
        local_80 = puVar11[2];
        local_78 = puVar11[3];
        local_70 = puVar11[4];
        local_68 = puVar11[5];
        local_60 = *(undefined8 *)(param_2 + 0x260);
        _local_58 = CONCAT44(*(undefined4 *)(param_2 + 0x268),(int)puVar11[7]);
        (**(code **)(*(int *)param_2 + 0x70))(param_2,&local_90);
      }
      else {
        puVar11 = (undefined8 *)(**(code **)(*(int *)param_2 + 0x6c))(param_2);
        local_d0 = *puVar11;
        local_c8 = puVar11[1];
        dVar16 = 1000.0;
        local_c0 = puVar11[2];
        local_b8 = puVar11[3];
        local_b0 = puVar11[4];
        local_a8 = puVar11[5];
        local_a0 = puVar11[6];
        local_98 = puVar11[7];
        dVar18 = (double)(*(float *)(param_2 + 600) * *(float *)(iVar13 + 0x234));
        if ((dVar18 <= 1000.0) && (dVar16 = dVar18, dVar18 < -1000.0)) {
          dVar16 = -1000.0;
        }
        dVar16 = (double)_sin(dVar16);
        fVar2 = *(float *)(iVar13 + 0x238);
        fVar1 = (float)dVar16;
        local_a0 = CONCAT44(*(float *)(param_2 + 0x260) +
                            local_b0._0_4_ * fVar2 * 0.05 * -0.5 * fVar1,
                            *(float *)(param_2 + 0x264) +
                            local_b0._4_4_ * fVar2 * 0.05 * -0.5 * fVar1);
        local_98 = CONCAT44(*(float *)(param_2 + 0x268) +
                            local_a8._0_4_ * fVar2 * 0.05 * -0.5 * fVar1,local_98._4_4_);
        (**(code **)(*(int *)param_2 + 0x70))(param_2,&local_d0);
        *(float *)(param_2 + 0x254) = (float)((double)*(float *)(param_2 + 0x254) + dVar15);
        *(float *)(param_2 + 600) = (float)((double)*(float *)(param_2 + 600) - dVar15);
      }
    }
    if (*(char *)(iVar13 + 0x3db) == '\0') {
      pfVar6 = (float *)timeToFireFinished((FireArms *)param_2);
      if (((*pfVar6 <= 0.0) &&
          (pfVar6 = (float *)timeToOverHeatFinished((FireArms *)param_2), *pfVar6 <= 0.0)) &&
         (fVar1 = *(float *)(param_2 + 0x240) - *(float *)(iVar13 + 0x3ac),
         *(float *)(param_2 + 0x240) = fVar1, fVar1 < 0.0)) {
        *(float *)(param_2 + 0x240) = 0.0;
      }
    }
    else if (((*(char *)(param_2 + 0x29c) == '\0') &&
             (pfVar6 = (float *)timeToFireFinished((FireArms *)param_2), *pfVar6 <= 0.0)) &&
            (pfVar6 = (float *)timeToReloadFinished((FireArms *)param_2), *pfVar6 <= 0.0)) {
      if (*(char *)(param_2 + 0x22c) == '\0') {
        if (0.01 < *(float *)(param_2 + 0x240)) {
          Fire((FireArms *)param_2,*(IPlayer **)(param_2 + 0x1f8));
          pBVar12 = (BFSoldier *)getRootParent((ICompositeObject *)param_2);
          if (((pBVar12 != (BFSoldier *)0x0) && (*(int **)(pBVar12 + 0x4c) != (int *)0x0)) &&
             (iVar13 = (**(code **)(**(int **)(pBVar12 + 0x4c) + 0xc))(), iVar13 == 0x9493)) {
            BFSoldier::triggerFireAnimation(pBVar12);
          }
        }
      }
      else {
        fVar1 = *(float *)(param_2 + 0x240) + *(float *)(iVar13 + 0x3a8);
        *(float *)(param_2 + 0x240) = fVar1;
        if (1.0 < fVar1) {
          *(float *)(param_2 + 0x240) = 1.0;
        }
        *(undefined1 *)(param_2 + 0x22c) = 0;
      }
    }
    updateSound((FireArms *)param_2,(float)dVar15);
    if ((bVar4) &&
       (fVar1 = (float)((double)*(float *)(param_2 + 0x218) - dVar15),
       *(float *)(param_2 + 0x218) = fVar1, fVar1 <= 0.0)) {
      (**(code **)(*(int *)param_2 + 0x24))(param_2,0,0x5000);
    }
  }
  return;
}


