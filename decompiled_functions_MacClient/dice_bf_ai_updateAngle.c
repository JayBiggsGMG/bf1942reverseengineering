/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::updateAngle
 * Entry: 00630c40
 * Naming: semantic
 */


/* dice::bf::ai::updateAngle(float, float, float&, float, float, float) */

void dice::bf::ai::updateAngle
               (float param_1,float param_2,float *param_3,float param_4,float param_5,float param_6
               )

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *in_r5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar11 = (double)param_5;
  dVar12 = (double)param_6;
  dVar9 = (double)param_4;
  dVar8 = (double)param_2;
  dVar6 = (double)FUN_007a44c8((double)param_1,param_3);
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar2 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar2) = 0x13b;
  piVar5 = IAITimer::instance;
  *(char **)(&codeCheckpointsStr + iVar2) = "ControlFunctions.cpp";
  dVar7 = (double)(**(code **)(*piVar5 + 0xc))();
  dVar10 = 0.0;
  fVar1 = (float)((double)(float)(dVar8 / dVar7) * dVar11 + dVar6);
  if (fVar1 <= 0.0) {
    if (fVar1 < 0.0) {
      dVar10 = -1.0;
    }
  }
  else {
    dVar10 = 1.0;
  }
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (0.0 < (float)(dVar10 * (double)(float)(dVar8 / dVar7))) {
    if ((float)(dVar12 * 0.01745329238474369) <= fVar1) {
      if ((float)(dVar12 * 0.03490658476948738) <= fVar1) {
        fVar3 = 85.943665;
      }
      else {
        fVar3 = 57.295776;
      }
    }
    else {
      fVar3 = 28.647888;
    }
  }
  else {
    if (fVar1 < (float)(dVar12 * 0.008726646192371845)) goto LAB_00630e50;
    if ((float)(dVar12 * 0.01745329238474369) <= fVar1) {
      if ((float)(dVar12 * 0.03490658476948738) <= fVar1) {
        if ((float)(dVar12 * 0.06981316953897476) <= fVar1) {
          fVar3 = 57.295776;
        }
        else {
          fVar3 = 45.83662;
        }
      }
      else {
        fVar3 = 11.459155;
      }
    }
    else {
      fVar3 = 0.57295775;
    }
  }
  fVar4 = -1.0;
  fVar1 = -(fVar3 * fVar1 * (float)(dVar7 * (double)(float)(dVar10 * dVar9)) - *in_r5);
  *in_r5 = fVar1;
  if ((-1.0 <= fVar1) && (fVar4 = fVar1, 1.0 < fVar1)) {
    fVar4 = 1.0;
  }
  *in_r5 = fVar4;
LAB_00630e50:
  FUN_007a4514();
  return;
}


