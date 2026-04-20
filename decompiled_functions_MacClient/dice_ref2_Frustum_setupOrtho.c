/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Frustum::setupOrtho
 * Entry: 00265364
 * Naming: semantic
 */


/* dice::ref2::Frustum::setupOrtho(float, float, float, float) */

void dice::ref2::Frustum::setupOrtho(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float *pfVar2;
  double extraout_f1;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar6 = (double)param_4;
  dVar5 = (double)param_3;
  dVar8 = (double)param_2;
  pfVar2 = (float *)FUN_007a44c8((double)param_1);
  pfVar2[0x10] = 0.0;
  pfVar2[0x11] = 0.0;
  pfVar2[0x12] = -1.0;
  dVar7 = (double)(pfVar2[0x12] * pfVar2[0x12] +
                  pfVar2[0x10] * pfVar2[0x10] + pfVar2[0x11] * pfVar2[0x11]);
  dVar4 = extraout_f1;
  dVar3 = (double)_fabs((double)(float)(dVar7 - 1.0));
  if (1.1920929e-07 <= (float)dVar3) {
    dVar3 = (double)_fabs(dVar7);
    if (1.1920929e-07 <= (float)dVar3) {
      dVar3 = (double)_sqrt(dVar7);
      fVar1 = 1.0 / (float)dVar3;
      pfVar2[0x10] = pfVar2[0x10] * fVar1;
      pfVar2[0x11] = pfVar2[0x11] * fVar1;
      pfVar2[0x12] = pfVar2[0x12] * fVar1;
    }
    else {
      pfVar2[0x10] = 0.0;
      pfVar2[0x11] = 0.0;
      pfVar2[0x12] = 0.0;
    }
  }
  pfVar2[0x13] = (float)-dVar5;
  pfVar2[0x14] = 0.0;
  pfVar2[0x15] = 0.0;
  pfVar2[0x16] = 1.0;
  dVar7 = (double)(pfVar2[0x16] * pfVar2[0x16] +
                  pfVar2[0x14] * pfVar2[0x14] + pfVar2[0x15] * pfVar2[0x15]);
  dVar3 = (double)_fabs((double)(float)(dVar7 - 1.0));
  if (1.1920929e-07 <= (float)dVar3) {
    dVar3 = (double)_fabs(dVar7);
    if (1.1920929e-07 <= (float)dVar3) {
      dVar3 = (double)_sqrt(dVar7);
      fVar1 = 1.0 / (float)dVar3;
      pfVar2[0x14] = pfVar2[0x14] * fVar1;
      pfVar2[0x15] = pfVar2[0x15] * fVar1;
      pfVar2[0x16] = pfVar2[0x16] * fVar1;
    }
    else {
      pfVar2[0x14] = 0.0;
      pfVar2[0x15] = 0.0;
      pfVar2[0x16] = 0.0;
    }
  }
  pfVar2[0x17] = (float)-dVar6;
  *pfVar2 = -1.0;
  pfVar2[1] = 0.0;
  pfVar2[2] = 0.0;
  dVar7 = (double)(pfVar2[2] * pfVar2[2] + *pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1]);
  dVar3 = (double)_fabs((double)(float)(dVar7 - 1.0));
  if (1.1920929e-07 <= (float)dVar3) {
    dVar3 = (double)_fabs(dVar7);
    if (1.1920929e-07 <= (float)dVar3) {
      dVar3 = (double)_sqrt(dVar7);
      fVar1 = 1.0 / (float)dVar3;
      *pfVar2 = *pfVar2 * fVar1;
      pfVar2[1] = pfVar2[1] * fVar1;
      pfVar2[2] = pfVar2[2] * fVar1;
    }
    else {
      *pfVar2 = 0.0;
      pfVar2[1] = 0.0;
      pfVar2[2] = 0.0;
    }
  }
  dVar7 = (double)(float)(-dVar4 * 0.5);
  pfVar2[3] = (float)(-dVar4 * 0.5);
  pfVar2[4] = 1.0;
  pfVar2[5] = 0.0;
  pfVar2[6] = 0.0;
  dVar3 = (double)(pfVar2[6] * pfVar2[6] + pfVar2[4] * pfVar2[4] + pfVar2[5] * pfVar2[5]);
  dVar4 = (double)_fabs((double)(float)(dVar3 - 1.0));
  if (1.1920929e-07 <= (float)dVar4) {
    dVar4 = (double)_fabs(dVar3);
    if (1.1920929e-07 <= (float)dVar4) {
      dVar4 = (double)_sqrt(dVar3);
      fVar1 = 1.0 / (float)dVar4;
      pfVar2[4] = pfVar2[4] * fVar1;
      pfVar2[5] = pfVar2[5] * fVar1;
      pfVar2[6] = pfVar2[6] * fVar1;
    }
    else {
      pfVar2[4] = 0.0;
      pfVar2[5] = 0.0;
      pfVar2[6] = 0.0;
    }
  }
  pfVar2[7] = (float)dVar7;
  pfVar2[0xc] = 0.0;
  pfVar2[0xd] = -1.0;
  pfVar2[0xe] = 0.0;
  dVar3 = (double)(pfVar2[0xe] * pfVar2[0xe] + pfVar2[0xc] * pfVar2[0xc] + pfVar2[0xd] * pfVar2[0xd]
                  );
  dVar4 = (double)_fabs((double)(float)(dVar3 - 1.0));
  if (1.1920929e-07 <= (float)dVar4) {
    dVar4 = (double)_fabs(dVar3);
    if (1.1920929e-07 <= (float)dVar4) {
      dVar4 = (double)_sqrt(dVar3);
      fVar1 = 1.0 / (float)dVar4;
      pfVar2[0xc] = pfVar2[0xc] * fVar1;
      pfVar2[0xd] = pfVar2[0xd] * fVar1;
      pfVar2[0xe] = pfVar2[0xe] * fVar1;
    }
    else {
      pfVar2[0xc] = 0.0;
      pfVar2[0xd] = 0.0;
      pfVar2[0xe] = 0.0;
    }
  }
  dVar3 = (double)(float)(-dVar8 * 0.5);
  pfVar2[0xf] = (float)(-dVar8 * 0.5);
  pfVar2[8] = 0.0;
  pfVar2[9] = 1.0;
  pfVar2[10] = 0.0;
  dVar8 = (double)(pfVar2[10] * pfVar2[10] + pfVar2[8] * pfVar2[8] + pfVar2[9] * pfVar2[9]);
  dVar4 = (double)_fabs((double)(float)(dVar8 - 1.0));
  if (1.1920929e-07 <= (float)dVar4) {
    dVar4 = (double)_fabs(dVar8);
    if (1.1920929e-07 <= (float)dVar4) {
      dVar4 = (double)_sqrt(dVar8);
      fVar1 = 1.0 / (float)dVar4;
      pfVar2[8] = pfVar2[8] * fVar1;
      pfVar2[9] = pfVar2[9] * fVar1;
      pfVar2[10] = pfVar2[10] * fVar1;
    }
    else {
      pfVar2[8] = 0.0;
      pfVar2[9] = 0.0;
      pfVar2[10] = 0.0;
    }
  }
  pfVar2[0xb] = (float)dVar3;
  pfVar2[0x43] = (float)dVar5;
  pfVar2[0x44] = (float)dVar6;
  FUN_007a4514();
  return;
}


