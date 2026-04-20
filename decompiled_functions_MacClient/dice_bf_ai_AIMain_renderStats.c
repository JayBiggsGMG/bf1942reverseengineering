/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::renderStats
 * Entry: 007300c4
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::renderStats(dice::ref2::fx::IFont*, dice::ref2::fx::IFont*) */

void __thiscall dice::bf::ai::AIMain::renderStats(AIMain *this,IFont *param_1,IFont *param_2)

{
  int iVar1;
  int iVar4;
  AIStrategicObjectManager *this_00;
  int *piVar5;
  float *pfVar6;
  undefined8 uVar2;
  int *piVar7;
  float *pfVar8;
  undefined4 uVar9;
  ulonglong uVar3;
  undefined4 *puVar10;
  int iVar11;
  ulonglong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(this + 8);
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar11 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar11) = "AIRend Begin";
  *(undefined4 *)(&codeCheckpointsInt + iVar11) = 0;
  drawFrustums(this);
  (**(code **)(*(int *)param_1 + 0x28))(param_1,0xffffffffff000000);
  if (this[0x7d] != (AIMain)0x0) {
    if (this[0x91] != (AIMain)0x0) {
      renderStrategies((IFont *)this,param_1);
    }
    if ((((this[0x92] != (AIMain)0x0) && (this != (AIMain *)0xffffff60)) &&
        (iVar11 = *(int *)(this + 0x88), -1 < iVar11)) &&
       ((iVar4 = (**(code **)(*IAISettings::instance + 0x3c))(), iVar11 < iVar4 + 1 &&
        (*(int **)(this + iVar11 * 4 + 0xa0) != (int *)0x0)))) {
      (**(code **)(**(int **)(this + iVar11 * 4 + 0xa0) + 8))();
    }
    if (this[0x94] != (AIMain)0x0) {
      this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
      piVar5 = (int *)AIStrategicObjectManager::getStrategicObjects(this_00);
      for (puVar10 = (undefined4 *)*piVar5; puVar10 != (undefined4 *)(*piVar5 + piVar5[1] * 4);
          puVar10 = puVar10 + 1) {
        renderStrategicArea(this,param_1,(AIStrategicArea *)*puVar10);
      }
    }
  }
  if (this[0x93] != (AIMain)0x0) {
    dVar13 = (double)(**(code **)(*(int *)this + 0xc))(this);
    *(double *)(this + 0x28) = *(double *)(this + 0x28) + dVar13;
    *(int *)(this + 0x30) = *(int *)(this + 0x30) + 1;
    piVar5 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
    if (piVar5 == (int *)0x0) {
      return;
    }
    piVar5 = (int *)(**(code **)(*piVar5 + 0x38))();
    if (piVar5 == (int *)0x0) {
      return;
    }
    piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
    if (piVar5 == (int *)0x0) {
      return;
    }
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x30))();
    if (this[0x9c] == (AIMain)0x0) {
      for (uVar12 = 0; uVar3 = (**(code **)(**(int **)(this + 0xd0) + 8))(),
          (uVar12 & 0xffffffff) < (uVar3 & 0xffffffff); uVar12 = uVar12 + 1) {
        piVar5 = (int *)(**(code **)(**(int **)(this + 0xd0) + 0x14))(*(int **)(this + 0xd0),uVar12)
        ;
        uVar3 = (**(code **)(*piVar5 + 0xd0))();
        if (((uVar3 & 0xffff) == 0) ||
           (puVar10 = (undefined4 *)
                      (*informationManager + (int)(((uVar3 & 0xffff) - 1 & 0xffffffff) << 3)),
           (uVar3 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar10 + 1))) {
          piVar7 = (int *)0x0;
        }
        else {
          piVar7 = (int *)*puVar10;
        }
        if (piVar7 != (int *)0x0) {
          pfVar8 = (float *)(**(code **)(*piVar7 + 0x1c))();
          dVar13 = (double)_sqrt((double)((pfVar8[2] - pfVar6[2]) * (pfVar8[2] - pfVar6[2]) +
                                         (*pfVar8 - *pfVar6) * (*pfVar8 - *pfVar6) +
                                         (pfVar8[1] - pfVar6[1]) * (pfVar8[1] - pfVar6[1])));
          dVar15 = (double)(float)dVar13;
          dVar13 = (double)(**(code **)(*IAISettings::instance + 0x2c))();
          if (dVar15 < dVar13) {
            renderBotInfo(this,param_1,piVar5,1);
          }
        }
      }
    }
    else {
      uVar2 = (**(code **)(*IBotManager::instance + 0x14))
                        (IBotManager::instance,*(undefined4 *)(this + 0x98));
      renderBotInfo(this,param_1,uVar2,0);
    }
    if (*(double *)(this + 0x34) < *(double *)(this + 0x28)) {
      dVar13 = 4503599627370496.0;
      iVar4 = 0;
      dVar15 = 1000000.0;
      iVar11 = 0;
      for (uVar12 = 0; uVar3 = (**(code **)(**(int **)(this + 0xd0) + 8))(),
          (uVar12 & 0xffffffff) < (uVar3 & 0xffffffff); uVar12 = uVar12 + 1) {
        iVar1 = *(int *)(this + 0x3c);
        uVar9 = (**(code **)(**(int **)(this + 0xd0) + 0xc0))(*(int **)(this + 0xd0),uVar12);
        *(float *)(iVar1 + iVar4) =
             (float)(((double)CONCAT44(0x43300000,uVar9) - dVar13) / *(double *)(this + 0x28));
        dVar14 = (double)(**(code **)(**(int **)(this + 0xd0) + 0xd0))
                                   (*(int **)(this + 0xd0),uVar12);
        ((float *)(iVar1 + iVar4))[1] =
             (float)(dVar15 * (dVar14 / ((double)CONCAT44(0x43300000,*(undefined4 *)(this + 0x30)) -
                                        dVar13)));
        iVar1 = *(int *)(this + 0x48);
        uVar9 = (**(code **)(**(int **)(this + 0xd0) + 0xc4))(*(int **)(this + 0xd0),uVar12);
        *(float *)(iVar1 + iVar4) =
             (float)(((double)CONCAT44(0x43300000,uVar9) - dVar13) / *(double *)(this + 0x28));
        dVar14 = (double)(**(code **)(**(int **)(this + 0xd0) + 0xd4))
                                   (*(int **)(this + 0xd0),uVar12);
        ((float *)(iVar1 + iVar4))[1] =
             (float)(dVar15 * (dVar14 / ((double)CONCAT44(0x43300000,*(undefined4 *)(this + 0x30)) -
                                        dVar13)));
        iVar1 = *(int *)(this + 0x54);
        uVar9 = (**(code **)(**(int **)(this + 0xd0) + 200))(*(int **)(this + 0xd0),uVar12);
        *(float *)(iVar1 + iVar4) =
             (float)(((double)CONCAT44(0x43300000,uVar9) - dVar13) / *(double *)(this + 0x28));
        dVar14 = (double)(**(code **)(**(int **)(this + 0xd0) + 0xd8))
                                   (*(int **)(this + 0xd0),uVar12);
        ((float *)(iVar1 + iVar4))[1] =
             (float)(dVar15 * (dVar14 / ((double)CONCAT44(0x43300000,*(undefined4 *)(this + 0x30)) -
                                        dVar13)));
        iVar1 = *(int *)(this + 0x60);
        uVar9 = (**(code **)(**(int **)(this + 0xd0) + 0xc4))(*(int **)(this + 0xd0),uVar12);
        dVar14 = (double)CONCAT44(0x43300000,uVar9) - dVar13;
        uVar9 = (**(code **)(**(int **)(this + 0xd0) + 0xcc))(*(int **)(this + 0xd0),uVar12);
        iVar4 = iVar4 + 8;
        *(float *)(iVar1 + iVar11) = (float)(((double)CONCAT44(0x43300000,uVar9) - dVar13) / dVar14)
        ;
        iVar11 = iVar11 + 4;
      }
      *(double *)(this + 0x28) = 0.0;
      *(undefined4 *)(this + 0x30) = 0;
      (**(code **)(**(int **)(this + 0xd0) + 0xb8))();
    }
    piVar5 = *(int **)(this + 0xc4);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x1c))(piVar5,param_1,param_2);
    }
  }
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar11 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar11) = "AIRend End";
  *(undefined4 *)(&codeCheckpointsInt + iVar11) = 0;
  return;
}


