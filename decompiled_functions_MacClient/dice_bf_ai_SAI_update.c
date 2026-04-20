/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::update
 * Entry: 0062260c
 * Naming: semantic
 */


/* dice::bf::ai::SAI::update(float) */

void dice::bf::ai::SAI::update(float param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  SAI *this;
  ulonglong uVar5;
  char cVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int *piVar10;
  double extraout_f1;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  this = (SAI *)FUN_007a44cc((double)param_1);
  piVar4 = IAITimer::instance;
  dVar15 = extraout_f1;
  dVar11 = (double)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  dVar11 = (double)(float)dVar11;
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar1 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar1) = "SAIUpdate_4";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  for (piVar10 = *(int **)(this + 0x54);
      piVar10 != (int *)(*(int *)(this + 0x54) + *(int *)(this + 0x58) * 4); piVar10 = piVar10 + 1)
  {
    if (*piVar10 != 0) {
      dVar12 = (double)(**(code **)(*piVar4 + 0xc))(piVar4);
      *(float *)(*piVar10 + 0x10) = (float)((double)*(float *)(*piVar10 + 0x10) + dVar12);
    }
  }
  uVar9 = (ulonglong)checkpointPassed(char*)::mask;
  uVar8 = (ulonglong)currentCheckpoint + 1 & uVar9;
  uVar7 = uVar8 + 1 & uVar9;
  uVar5 = uVar7 + 1 & uVar9;
  currentCheckpoint = (uint)uVar5;
  iVar1 = (int)(uVar8 << 2);
  *(char **)(&codeCheckpointsStr + iVar1) = "SAIUpdate_5";
  iVar3 = (int)(uVar7 << 2);
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  *(undefined4 *)(&codeCheckpointsInt + iVar3) = 0;
  iVar1 = (int)(uVar5 << 2);
  *(char **)(&codeCheckpointsStr + iVar3) = "SAIUpdate_5_1";
  *(char **)(&codeCheckpointsStr + iVar1) = "SAIUpdate_5_2";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  switch(*(undefined4 *)(this + 500)) {
  case 1:
    goto switchD_00622778_caseD_1;
  case 2:
    goto switchD_00622778_caseD_2;
  case 3:
    goto switchD_00622778_caseD_3;
  case 5:
    goto switchD_00622778_caseD_5;
  case 6:
    goto switchD_00622778_caseD_6;
  case 7:
    goto switchD_00622778_caseD_7;
  case 8:
    goto switchD_00622778_caseD_8;
  case 9:
    goto switchD_00622778_caseD_9;
  case 10:
    goto switchD_00622778_caseD_a;
  case 0xb:
    goto switchD_00622778_caseD_b;
  case 0xc:
    goto switchD_00622778_caseD_c;
  case 0xd:
    goto switchD_00622778_caseD_d;
  case 0xe:
    uVar9 = uVar5 + 1 & uVar9;
    iVar1 = (int)(uVar9 << 2);
    currentCheckpoint = (uint)uVar9;
    *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
    *(char **)(&codeCheckpointsStr + iVar1) = "SAI::distributeWNA Begin";
    distributeWithNoAreas(this);
    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    iVar1 = currentCheckpoint * 4;
    *(char **)(&codeCheckpointsStr + iVar1) = "SAI::distributeWNA End";
    *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
    *(undefined4 *)(this + 500) = 0x12;
    (**(code **)(*piVar4 + 0x10))(piVar4);
    break;
  case 0x12:
    *(undefined4 *)(this + 500) = 0;
  case 0:
    *(undefined4 *)(this + 500) = 2;
    dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
    if (dVar12 - dVar11 <= (double)(float)(dVar15 * 0.949999988079071)) {
switchD_00622778_caseD_2:
      updateStrengths(this);
      *(undefined4 *)(this + 500) = 1;
      dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
      if (dVar12 - dVar11 <= (double)(float)(dVar15 * 0.949999988079071)) {
switchD_00622778_caseD_1:
        updateMap(this,(float)dVar15);
        if (this[8] != (SAI)0x0) {
          *(undefined4 *)(this + 500) = 3;
          dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
          if (dVar12 - dVar11 <= (double)(float)(dVar15 * 0.949999988079071)) {
switchD_00622778_caseD_3:
            dVar12 = (double)(**(code **)(*IAISettings::instance + 0x44))();
            dVar13 = (double)(**(code **)(*piVar4 + 8))(piVar4);
            if (dVar12 < (double)(float)(dVar13 - (double)*(float *)(this + 0x1f8))) {
              prepareUpdate(this);
              *(undefined4 *)(this + 500) = 5;
              dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
              if (dVar12 - dVar11 <= (double)(float)(dVar15 * 0.949999988079071)) {
switchD_00622778_caseD_5:
                dVar13 = (double)(float)(dVar15 * 0.949999988079071);
                currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                iVar1 = currentCheckpoint * 4;
                dVar12 = (double)(float)(dVar13 + dVar11);
                *(char **)(&codeCheckpointsStr + iVar1) = "SAI::updateStrategicObjects Begin";
                bVar2 = false;
                *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                do {
                  dVar14 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
                  if (dVar12 < dVar14) goto LAB_0062293c;
                  cVar6 = updateStrategicObjects(this);
                } while (cVar6 == '\0');
                bVar2 = true;
LAB_0062293c:
                currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                iVar1 = currentCheckpoint * 4;
                *(char **)(&codeCheckpointsStr + iVar1) = "SAI::updateStrategicObjects End";
                *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                if (bVar2) {
                  *(undefined4 *)(this + 500) = 6;
                  dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
                  if (dVar12 - dVar11 <= dVar13) {
switchD_00622778_caseD_6:
                    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                    iVar1 = currentCheckpoint * 4;
                    *(char **)(&codeCheckpointsStr + iVar1) = "SAI::chooseStrategy Begin";
                    *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                    chooseStrategy();
                    currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                    iVar1 = currentCheckpoint * 4;
                    *(char **)(&codeCheckpointsStr + iVar1) = "SAI::chooseStrategy End";
                    *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                    *(undefined4 *)(this + 500) = 7;
                    dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
                    if (dVar12 - dVar11 <= (double)(float)(dVar15 * 0.949999988079071)) {
switchD_00622778_caseD_7:
                      currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                      iVar1 = currentCheckpoint * 4;
                      *(char **)(&codeCheckpointsStr + iVar1) =
                           "SAI::modifyStrategicObjectsTemperatures Begin";
                      *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                      modifyStrategicObjectsTemperatures(this);
                      currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                      iVar1 = currentCheckpoint * 4;
                      *(char **)(&codeCheckpointsStr + iVar1) =
                           "SAI::modifyStrategicObjectsTemperatures End";
                      *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                      *(undefined4 *)(this + 500) = 8;
                      dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
                      if (dVar12 - dVar11 <= (double)(float)(dVar15 * 0.949999988079071)) {
switchD_00622778_caseD_8:
                        currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                        iVar1 = currentCheckpoint * 4;
                        *(char **)(&codeCheckpointsStr + iVar1) = "SAI::updateBotPos Begin";
                        *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                        updateBotPositions(this);
                        currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                        iVar1 = currentCheckpoint * 4;
                        *(char **)(&codeCheckpointsStr + iVar1) = "SAI::updateBotPos End";
                        *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                        *(undefined4 *)(this + 500) = 9;
                        dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
                        if (dVar12 - dVar11 <= (double)(float)(dVar15 * 0.949999988079071)) {
switchD_00622778_caseD_9:
                          currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                          iVar1 = currentCheckpoint * 4;
                          *(char **)(&codeCheckpointsStr + iVar1) = "SAI::updateDistr Begin";
                          *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                          updateDistribution();
                          currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                          iVar1 = currentCheckpoint * 4;
                          *(char **)(&codeCheckpointsStr + iVar1) = "SAI::updateDistr End";
                          *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                          *(undefined4 *)(this + 500) = 10;
                          dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
                          if (dVar12 - dVar11 <= (double)(float)(dVar15 * 0.949999988079071)) {
switchD_00622778_caseD_a:
                            currentCheckpoint =
                                 currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                            iVar1 = currentCheckpoint * 4;
                            *(char **)(&codeCheckpointsStr + iVar1) =
                                 "SAI::distributeResources Begin";
                            *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                            distributeResources();
                            currentCheckpoint =
                                 currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                            iVar1 = currentCheckpoint * 4;
                            *(char **)(&codeCheckpointsStr + iVar1) = "SAI::distributeResources End"
                            ;
                            *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                            if (*(float *)(*(int *)(*(int *)(this + 4) +
                                                    *(int *)(*(int *)(this + 4) + 0x40) * 4 + 0x2c)
                                          + 0x5c) == 0.0) {
                              *(undefined4 *)(this + 500) = 0xe;
                            }
                            else {
                              *(undefined4 *)(this + 500) = 0xb;
                            }
                            dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
                            if (dVar12 - dVar11 <= (double)(float)(dVar15 * 0.949999988079071)) {
switchD_00622778_caseD_b:
                              currentCheckpoint =
                                   currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                              iVar1 = currentCheckpoint * 4;
                              *(char **)(&codeCheckpointsStr + iVar1) =
                                   "SAI::distributeDefence Begin";
                              *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                              distributeDefence(this);
                              currentCheckpoint =
                                   currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                              iVar1 = currentCheckpoint * 4;
                              *(char **)(&codeCheckpointsStr + iVar1) = "SAI::distributeDefence End"
                              ;
                              *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                              *(undefined4 *)(this + 500) = 0xc;
                              dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
                              if (dVar12 - dVar11 <= (double)(float)(dVar15 * 0.949999988079071)) {
switchD_00622778_caseD_c:
                                currentCheckpoint =
                                     currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                                iVar1 = currentCheckpoint * 4;
                                *(char **)(&codeCheckpointsStr + iVar1) =
                                     "SAI::distributeAttack Begin";
                                *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                                distributeAttack(this);
                                currentCheckpoint =
                                     currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                                iVar1 = currentCheckpoint * 4;
                                *(char **)(&codeCheckpointsStr + iVar1) =
                                     "SAI::distributeAttack End";
                                *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                                *(undefined4 *)(this + 500) = 0xd;
                                dVar12 = (double)(**(code **)(*piVar4 + 0x10))(piVar4);
                                if (dVar12 - dVar11 <= (double)(float)(dVar15 * 0.949999988079071))
                                {
switchD_00622778_caseD_d:
                                  currentCheckpoint =
                                       currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                                  iVar1 = currentCheckpoint * 4;
                                  *(char **)(&codeCheckpointsStr + iVar1) =
                                       "SAI::distributeArtillery Begin";
                                  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                                  distributeArtillery();
                                  currentCheckpoint =
                                       currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                                  iVar1 = currentCheckpoint * 4;
                                  *(char **)(&codeCheckpointsStr + iVar1) =
                                       "SAI::distributeArtillery End";
                                  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
                                  *(undefined4 *)(this + 500) = 0x12;
                                  (**(code **)(*piVar4 + 0x10))(piVar4);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  iVar1 = currentCheckpoint * 4;
  *(char **)(&codeCheckpointsStr + iVar1) = "SAIUpdate_6";
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0;
  FUN_007a4518();
  return;
}


