// Original: update
// Cleaned: update
// Address: 0x08637740


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::SAI::update(float) */

void __thiscall dice::bf::ai::SAI::update(SAI *this,float param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  undefined2 extraout_var;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  longdouble lVar13;
  longdouble lVar14;
  float fVar15;
  undefined4 uVar16;
  
  piVar4 = IAITimer::instance;
  lVar13 = (longdouble)(**(code **)(*IAITimer::instance + 0x10))(IAITimer::instance);
  uVar8 = checkpointPassed(char*)::mask;
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
  fVar1 = (float)lVar13;
  *(char **)(codeCheckpointsStr + currentCheckpoint * 4) = "SAIUpdate_4";
  *(undefined4 *)(codeCheckpointsInt + currentCheckpoint * 4) = 0;
  piVar6 = *(int **)(this + 0x54);
  piVar9 = *(int **)(this + 0x58);
  if (piVar6 != piVar9) {
    do {
      iVar2 = *piVar6;
      if (iVar2 != 0) {
        lVar13 = (longdouble)(**(code **)(*piVar4 + 0xc))(piVar4);
        *(float *)(iVar2 + 0x10) = (float)(lVar13 + (longdouble)*(float *)(iVar2 + 0x10));
        piVar9 = *(int **)(this + 0x58);
      }
      piVar6 = piVar6 + 1;
      uVar8 = checkpointPassed(char*)::mask;
    } while (piVar6 != piVar9);
  }
  uVar10 = currentCheckpoint + 1 & uVar8;
  *(char **)(codeCheckpointsStr + uVar10 * 4) = "SAIUpdate_5";
  *(undefined4 *)(codeCheckpointsInt + uVar10 * 4) = 0;
  uVar11 = uVar10 + 1 & uVar8;
  *(char **)(codeCheckpointsStr + uVar11 * 4) = "SAIUpdate_5_1";
  uVar10 = uVar11 + 1 & uVar8;
  *(undefined4 *)(codeCheckpointsInt + uVar11 * 4) = 0;
  currentCheckpoint = uVar10;
  *(char **)(codeCheckpointsStr + uVar10 * 4) = "SAIUpdate_5_2";
  *(undefined4 *)(codeCheckpointsInt + uVar10 * 4) = 0;
  uVar7 = *(undefined4 *)(this + 0x1d4);
  switch(uVar7) {
  case 0:
    goto switchD_0863781c_caseD_0;
  case 1:
    goto switchD_0863781c_caseD_1;
  case 2:
    goto LAB_0863786a;
  case 3:
    goto switchD_0863781c_caseD_3;
  default:
    goto switchD_0863781c_caseD_4;
  case 5:
    lVar13 = (longdouble)_DAT_086859cc;
    currentCheckpoint = uVar10;
    goto LAB_086379b1;
  case 6:
    currentCheckpoint = uVar10;
    goto LAB_08637a8b;
  case 7:
    currentCheckpoint = uVar10;
    goto LAB_08637b21;
  case 8:
    currentCheckpoint = uVar10;
    goto LAB_08637bb6;
  case 9:
    currentCheckpoint = uVar10;
    goto LAB_08637c4b;
  case 10:
    currentCheckpoint = uVar10;
    goto LAB_08637ce0;
  case 0xb:
    currentCheckpoint = uVar10;
    goto LAB_08637d9a;
  case 0xc:
    currentCheckpoint = uVar10;
    goto LAB_08637e2f;
  case 0xd:
    goto switchD_0863781c_caseD_d;
  case 0xe:
    uVar8 = uVar10 + 1 & uVar8;
    currentCheckpoint = uVar8;
    *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
    *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAI::distributeWNA Begin";
    distributeWithNoAreas(this);
    uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
    currentCheckpoint = uVar8;
    *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAI::distributeWNA End";
    *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
    *(undefined4 *)(this + 0x1d4) = 0x12;
    goto LAB_08637f29;
  case 0x12:
    break;
  }
  *(undefined4 *)(this + 0x1d4) = 0;
switchD_0863781c_caseD_0:
  *(undefined4 *)(this + 0x1d4) = 2;
  lVar13 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
  uVar8 = checkpointPassed(char*)::mask;
  uVar10 = currentCheckpoint;
  if (lVar13 - (longdouble)fVar1 <= (longdouble)param_1 * (longdouble)_DAT_086859cc) {
LAB_0863786a:
    updateStrengths(this);
    *(undefined4 *)(this + 0x1d4) = 1;
    lVar13 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
    lVar13 = lVar13 - (longdouble)fVar1;
    lVar14 = (longdouble)param_1 * (longdouble)_DAT_086859cc;
    uVar12 = (ushort)(lVar13 < lVar14) << 8 | (ushort)(NAN(lVar13) || NAN(lVar14)) << 10 |
             (ushort)(lVar13 == lVar14) << 0xe;
    uVar7 = CONCAT22(extraout_var,uVar12);
    uVar8 = checkpointPassed(char*)::mask;
    uVar10 = currentCheckpoint;
    if ((char)(uVar12 >> 8) != '\0') {
switchD_0863781c_caseD_1:
      fVar15 = param_1;
      uVar16 = uVar7;
      updateMap(this,param_1);
      uVar8 = checkpointPassed(char*)::mask;
      uVar10 = currentCheckpoint;
      if (this[8] != (SAI)0x0) {
        *(undefined4 *)(this + 0x1d4) = 3;
        lVar13 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4,fVar15,uVar7,uVar16);
        uVar8 = checkpointPassed(char*)::mask;
        uVar10 = currentCheckpoint;
        if (lVar13 - (longdouble)fVar1 <= (longdouble)param_1 * (longdouble)_DAT_086859cc) {
switchD_0863781c_caseD_3:
          lVar13 = (longdouble)(**(code **)(*piVar4 + 8))(piVar4);
          fVar15 = *(float *)(this + 0x1d8);
          lVar14 = (longdouble)(**(code **)(*IAISettings::instance + 0x44))(IAISettings::instance);
          uVar8 = checkpointPassed(char*)::mask;
          uVar10 = currentCheckpoint;
          if (lVar14 < (longdouble)(float)(lVar13 - (longdouble)fVar15)) {
            prepareUpdate(this);
            *(undefined4 *)(this + 0x1d4) = 5;
            lVar14 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
            lVar13 = (longdouble)_DAT_086859cc;
            uVar8 = checkpointPassed(char*)::mask;
            uVar10 = currentCheckpoint;
            if (lVar14 - (longdouble)fVar1 <= (longdouble)param_1 * lVar13) {
LAB_086379b1:
              uVar8 = currentCheckpoint + 1 & uVar8;
              currentCheckpoint = uVar8;
              *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAI::updateStrategicObjects Begin";
              *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
              bVar3 = false;
              do {
                lVar14 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
                if ((longdouble)(double)(lVar13 * (longdouble)param_1 + (longdouble)fVar1) < lVar14)
                goto LAB_08637a0c;
                cVar5 = updateStrategicObjects(this);
              } while (cVar5 == '\0');
              bVar3 = true;
LAB_08637a0c:
              uVar8 = checkpointPassed(char*)::mask;
              uVar10 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
              currentCheckpoint = uVar10;
              *(char **)(codeCheckpointsStr + uVar10 * 4) = "SAI::updateStrategicObjects End";
              *(undefined4 *)(codeCheckpointsInt + uVar10 * 4) = 0;
              if (bVar3) {
                *(undefined4 *)(this + 0x1d4) = 6;
                lVar13 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
                uVar8 = checkpointPassed(char*)::mask;
                uVar10 = currentCheckpoint;
                if (lVar13 - (longdouble)fVar1 <= (longdouble)param_1 * (longdouble)_DAT_086859cc) {
LAB_08637a8b:
                  uVar8 = currentCheckpoint + 1 & uVar8;
                  currentCheckpoint = uVar8;
                  *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAI::chooseStrategy Begin";
                  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                  chooseStrategy(this);
                  uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                  currentCheckpoint = uVar8;
                  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                  *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAI::chooseStrategy End";
                  *(undefined4 *)(this + 0x1d4) = 7;
                  lVar13 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
                  uVar8 = checkpointPassed(char*)::mask;
                  uVar10 = currentCheckpoint;
                  if (lVar13 - (longdouble)fVar1 <= (longdouble)param_1 * (longdouble)_DAT_086859cc)
                  {
LAB_08637b21:
                    uVar8 = currentCheckpoint + 1 & uVar8;
                    currentCheckpoint = uVar8;
                    *(char **)(codeCheckpointsStr + uVar8 * 4) =
                         "SAI::modifyStrategicObjectsTemperatures Begin";
                    *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                    modifyStrategicObjectsTemperatures(this);
                    uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                    currentCheckpoint = uVar8;
                    *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                    *(char **)(codeCheckpointsStr + uVar8 * 4) =
                         "SAI::modifyStrategicObjectsTemperatures End";
                    *(undefined4 *)(this + 0x1d4) = 8;
                    lVar13 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
                    uVar8 = checkpointPassed(char*)::mask;
                    uVar10 = currentCheckpoint;
                    if (lVar13 - (longdouble)fVar1 <=
                        (longdouble)param_1 * (longdouble)_DAT_086859cc) {
LAB_08637bb6:
                      uVar8 = currentCheckpoint + 1 & uVar8;
                      currentCheckpoint = uVar8;
                      *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAI::updateBotPos Begin";
                      *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                      updateBotPositions(this);
                      uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                      currentCheckpoint = uVar8;
                      *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                      *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAI::updateBotPos End";
                      *(undefined4 *)(this + 0x1d4) = 9;
                      lVar13 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
                      uVar8 = checkpointPassed(char*)::mask;
                      uVar10 = currentCheckpoint;
                      if (lVar13 - (longdouble)fVar1 <=
                          (longdouble)param_1 * (longdouble)_DAT_086859cc) {
LAB_08637c4b:
                        uVar8 = currentCheckpoint + 1 & uVar8;
                        currentCheckpoint = uVar8;
                        *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAI::updateDistr Begin";
                        *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                        updateDistribution(this);
                        uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                        currentCheckpoint = uVar8;
                        *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                        *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAI::updateDistr End";
                        *(undefined4 *)(this + 0x1d4) = 10;
                        lVar13 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
                        uVar8 = checkpointPassed(char*)::mask;
                        uVar10 = currentCheckpoint;
                        if (lVar13 - (longdouble)fVar1 <=
                            (longdouble)param_1 * (longdouble)_DAT_086859cc) {
LAB_08637ce0:
                          uVar8 = currentCheckpoint + 1 & uVar8;
                          currentCheckpoint = uVar8;
                          *(char **)(codeCheckpointsStr + uVar8 * 4) =
                               "SAI::distributeResources Begin";
                          *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                          distributeResources(this);
                          currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                          *(undefined4 *)(codeCheckpointsInt + currentCheckpoint * 4) = 0;
                          *(char **)(codeCheckpointsStr + currentCheckpoint * 4) =
                               "SAI::distributeResources End";
                          fVar15 = *(float *)(*(int *)(*(int *)(this + 4) + 0x2c +
                                                      *(int *)(*(int *)(this + 4) + 0x40) * 4) +
                                             0x5c);
                          *(uint *)(this + 0x1d4) =
                               (uint)((byte)(fVar15 < 0.0 |
                                             (byte)((ushort)((ushort)NAN(fVar15) << 10) >> 8) |
                                            (byte)((ushort)((ushort)(fVar15 == 0.0) << 0xe) >> 8))
                                     == 0x40) * 3 + 0xb;
                          lVar13 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
                          uVar8 = checkpointPassed(char*)::mask;
                          uVar10 = currentCheckpoint;
                          if (lVar13 - (longdouble)fVar1 <=
                              (longdouble)param_1 * (longdouble)_DAT_086859cc) {
LAB_08637d9a:
                            uVar8 = currentCheckpoint + 1 & uVar8;
                            currentCheckpoint = uVar8;
                            *(char **)(codeCheckpointsStr + uVar8 * 4) =
                                 "SAI::distributeDefence Begin";
                            *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                            distributeDefence(this);
                            uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                            currentCheckpoint = uVar8;
                            *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                            *(char **)(codeCheckpointsStr + uVar8 * 4) =
                                 "SAI::distributeDefence End";
                            *(undefined4 *)(this + 0x1d4) = 0xc;
                            lVar13 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
                            uVar8 = checkpointPassed(char*)::mask;
                            uVar10 = currentCheckpoint;
                            if (lVar13 - (longdouble)fVar1 <=
                                (longdouble)param_1 * (longdouble)_DAT_086859cc) {
LAB_08637e2f:
                              uVar8 = currentCheckpoint + 1 & uVar8;
                              currentCheckpoint = uVar8;
                              *(char **)(codeCheckpointsStr + uVar8 * 4) =
                                   "SAI::distributeAttack Begin";
                              *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                              distributeAttack(this);
                              uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                              currentCheckpoint = uVar8;
                              *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                              *(char **)(codeCheckpointsStr + uVar8 * 4) =
                                   "SAI::distributeAttack End";
                              *(undefined4 *)(this + 0x1d4) = 0xd;
                              lVar13 = (longdouble)(**(code **)(*piVar4 + 0x10))(piVar4);
                              uVar8 = checkpointPassed(char*)::mask;
                              uVar10 = currentCheckpoint;
                              if (lVar13 - (longdouble)fVar1 <=
                                  (longdouble)param_1 * (longdouble)_DAT_086859cc) {
switchD_0863781c_caseD_d:
                                uVar8 = uVar10 + 1 & uVar8;
                                currentCheckpoint = uVar8;
                                *(char **)(codeCheckpointsStr + uVar8 * 4) =
                                     "SAI::distributeArtillery Begin";
                                *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                                distributeArtillery();
                                uVar8 = currentCheckpoint + 1 & checkpointPassed(char*)::mask;
                                currentCheckpoint = uVar8;
                                *(char **)(codeCheckpointsStr + uVar8 * 4) =
                                     "SAI::distributeArtillery End";
                                *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
                                *(undefined4 *)(this + 0x1d4) = 0x12;
LAB_08637f29:
                                (**(code **)(*piVar4 + 0x10))(piVar4);
                                uVar8 = checkpointPassed(char*)::mask;
                                uVar10 = currentCheckpoint;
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
switchD_0863781c_caseD_4:
  uVar8 = uVar10 + 1 & uVar8;
  currentCheckpoint = uVar8;
  *(char **)(codeCheckpointsStr + uVar8 * 4) = "SAIUpdate_6";
  *(undefined4 *)(codeCheckpointsInt + uVar8 * 4) = 0;
  return;
}

