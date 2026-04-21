/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::updateLinear
 * Entry: 006309bc
 * Naming: semantic
 */


/* dice::bf::ai::updateLinear(float, float, float, float&, float, float, float) */

void dice::bf::ai::updateLinear
               (float param_1,float param_2,float param_3,float *param_4,float param_5,float param_6
               ,float param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float *in_r6;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar10 = (double)param_7;
  dVar8 = (double)param_5;
  dVar9 = (double)param_6;
  dVar11 = (double)param_3;
  dVar7 = (double)param_2;
  dVar5 = (double)FUN_007a44bc((double)param_1,param_4);
  currentCheckpoint = currentCheckpoint + 1 & checkpointPassed(char*,int)::mask;
  iVar1 = currentCheckpoint * 4;
  *(undefined4 *)(&codeCheckpointsInt + iVar1) = 0x86;
  piVar4 = IAITimer::instance;
  *(char **)(&codeCheckpointsStr + iVar1) = "ControlFunctions.cpp";
  dVar6 = (double)(**(code **)(*piVar4 + 0xc))();
  dVar12 = 0.0;
  dVar11 = (double)(float)((double)(float)(dVar7 - dVar11) / dVar6);
  dVar7 = (double)(float)(dVar5 - (double)(float)(dVar11 * dVar9 + dVar7));
  if (dVar7 <= 0.0) {
    if (dVar7 < 0.0) {
      dVar12 = -1.0;
    }
  }
  else {
    dVar12 = 1.0;
  }
  if (dVar7 < 0.0) {
    dVar7 = -dVar7;
  }
  dVar9 = dVar7;
  if (dVar5 != 0.0) {
    dVar5 = (double)_fabs(dVar5);
    dVar7 = (double)(float)(dVar9 / (double)(float)dVar5);
  }
  if (0.0 < (float)(dVar12 * dVar11)) {
    if ((double)(float)(dVar10 * 0.009999999776482582) <= dVar7) {
      if ((double)(float)(dVar10 * 0.05000000074505806) <= dVar7) {
        if ((double)(float)(dVar10 * 0.10000000149011612) <= dVar7) {
          fVar2 = 1.0;
        }
        else {
          fVar2 = 0.55;
        }
      }
      else {
        fVar2 = 0.27;
      }
    }
    else {
      fVar2 = 0.02;
    }
  }
  else {
    if (dVar7 < (double)(float)(dVar10 * 0.009999999776482582)) goto LAB_00630c24;
    if ((double)(float)(dVar10 * 0.05000000074505806) <= dVar7) {
      if ((double)(float)(dVar10 * 0.10000000149011612) <= dVar7) {
        if ((double)(float)(dVar10 * 0.4000000059604645) <= dVar7) {
          fVar2 = 1.0;
        }
        else {
          fVar2 = 0.55;
        }
      }
      else {
        fVar2 = 0.27;
      }
    }
    else {
      fVar2 = 0.02;
    }
  }
  fVar3 = -1.0;
  fVar2 = -(fVar2 * (float)(dVar9 * (double)(float)(dVar6 * (double)(float)(dVar12 * dVar8))) -
           *in_r6);
  *in_r6 = fVar2;
  if ((-1.0 <= fVar2) && (fVar3 = fVar2, 1.0 < fVar2)) {
    fVar3 = 1.0;
  }
  *in_r6 = fVar3;
LAB_00630c24:
  FUN_007a4508();
  return;
}


