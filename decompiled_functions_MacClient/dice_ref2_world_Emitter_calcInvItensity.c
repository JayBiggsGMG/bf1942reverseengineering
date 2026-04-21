/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Emitter::calcInvItensity
 * Entry: 000894e8
 * Naming: semantic
 */


/* dice::ref2::world::Emitter::calcInvItensity(dice::ref2::world::EmitterTemplate const*, float)
   const */

void dice::ref2::world::Emitter::calcInvItensity(EmitterTemplate *param_1,float param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int in_r4;
  double extraout_f1;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  iVar3 = FUN_007a44cc((double)param_2,param_1);
  if (1.1920928955078125e-07 <= (double)*(float *)(in_r4 + 0x184)) {
    fVar1 = (float)(extraout_f1 / (double)*(float *)(in_r4 + 0x184));
  }
  else {
    fVar1 = 1.0;
  }
  dVar8 = (double)fVar1;
  fVar1 = (*(float *)(iVar3 + 0x118) / *(float *)(iVar3 + 0x114)) * 100.0;
  dVar6 = (double)*(float *)(bf::setup + 0x330);
  uVar2 = (uint)fVar1;
  iVar3 = in_r4 + uVar2 * 4;
  fVar1 = fVar1 - (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - 4503601774854144.0);
  dVar5 = (double)((1.0 - fVar1) * *(float *)(iVar3 + 0x1cc) + fVar1 * *(float *)(iVar3 + 0x1d0));
  if (*(char *)(in_r4 + 0x1c0) == '\0') {
    dVar4 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(in_r4 + 0x1b8),
                               (double)*(float *)(in_r4 + 0x1bc),&Rand,
                               *(undefined4 *)(in_r4 + 0x1b4));
  }
  else {
    dVar4 = (double)Random::getUniform((Random *)&Rand);
    if (dVar4 <= 0.5) {
      fVar1 = -1.0;
    }
    else {
      fVar1 = 1.0;
    }
    dVar7 = (double)fVar1;
    dVar4 = (double)Random::getContinuousRandom
                              ((Random *)(double)*(float *)(in_r4 + 0x1b8),
                               (double)*(float *)(in_r4 + 0x1bc),&Rand,
                               *(undefined4 *)(in_r4 + 0x1b4));
    dVar4 = (double)(float)(dVar4 * dVar7);
  }
  fVar1 = (float)(dVar8 * (double)(float)(dVar5 * (double)(float)(dVar6 * dVar4)));
  uVar2 = (uint)fVar1 & 0x7f800000;
  if (uVar2 == 0x7f800000) {
    if (((uint)fVar1 & 0x7fffff) == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else if ((uVar2 < 0x7f800000) && (uVar2 == 0)) {
    if (((uint)fVar1 & 0x7fffff) == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 5;
    }
  }
  else {
    uVar2 = 4;
  }
  if (uVar2 < 3) {
    fVar1 = 100.0;
  }
  dVar6 = (double)fVar1;
  dVar5 = (double)_fabs(dVar6);
  if (1.1920929e-07 <= (float)dVar5) {
    dVar5 = (double)_fabs((double)(float)(1.0 / dVar6));
    fVar1 = (float)dVar5;
  }
  else {
    fVar1 = 100.0;
  }
  FUN_007a4518((double)fVar1);
  return;
}


