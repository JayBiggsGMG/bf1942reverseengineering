/*
 * Program: Battlefield 1942
 * Function: FUN_006f87ec
 * Entry: 006f87ec
 * Naming: address-based
 */


undefined8
FUN_006f87ec(undefined4 *param_1,undefined4 *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar8 = (double)param_5[2];
  dVar7 = (double)*param_5;
  dVar6 = (double)(float)(dVar7 * dVar7 + (double)(float)(dVar8 * dVar8));
  dVar5 = (double)_fabs((double)(float)(dVar6 - 1.0));
  if (1.1920929e-07 <= (float)dVar5) {
    dVar5 = (double)_fabs(dVar6);
    if (1.4210855e-14 <= (float)dVar5) {
      dVar5 = (double)_sqrt(dVar6);
      iVar3 = 0;
      dVar7 = (double)(float)(dVar7 * (double)(1.0 / (float)dVar5));
      dVar8 = (double)(float)(dVar8 * (double)(1.0 / (float)dVar5));
    }
    else {
      dVar7 = 0.0;
      iVar3 = -0x4e21;
      dVar8 = dVar7;
    }
  }
  else {
    iVar3 = 0;
  }
  if (iVar3 == 0) {
    fVar1 = (float)((double)DAT_00a98860 * dVar7 + (double)(float)((double)DAT_00a98864 * dVar8));
    fVar2 = (float)((double)DAT_00a98858 * dVar7 + (double)(float)((double)DAT_00a9885c * dVar8));
    if (0.0 <= fVar1) {
      if (0.0 <= fVar2) {
        *param_1 = 1;
        *param_3 = fVar1;
      }
      else {
        *param_1 = 0;
        *param_3 = -fVar2;
      }
    }
    else if (0.0 <= fVar2) {
      *param_1 = 2;
      *param_3 = fVar2;
    }
    else {
      *param_1 = 3;
      *param_3 = -fVar1;
    }
    fVar1 = (float)((double)DAT_00a98870 * dVar7 + (double)(float)((double)DAT_00a98874 * dVar8));
    fVar2 = (float)((double)DAT_00a98868 * dVar7 + (double)(float)((double)DAT_00a9886c * dVar8));
    if (0.0 <= fVar1) {
      if (0.0 <= fVar2) {
        *param_2 = 4;
        *param_4 = fVar1;
      }
      else {
        *param_2 = 7;
        *param_4 = -fVar2;
      }
    }
    else if (0.0 <= fVar2) {
      *param_2 = 5;
      *param_4 = fVar2;
    }
    else {
      *param_2 = 6;
      *param_4 = -fVar1;
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


