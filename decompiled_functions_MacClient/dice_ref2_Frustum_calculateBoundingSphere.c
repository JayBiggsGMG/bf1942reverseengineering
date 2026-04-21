/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Frustum::calculateBoundingSphere
 * Entry: 00265aec
 * Naming: semantic
 */


/* dice::ref2::Frustum::calculateBoundingSphere(dice::ref2::Vec3&, float&) */

void __thiscall
dice::ref2::Frustum::calculateBoundingSphere(Frustum *this,Vec3 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  double dVar7;
  
  calculatePoints(this);
  *(float *)param_1 = 0.0;
  lVar6 = 4;
  *(float *)(param_1 + 4) = 0.0;
  lVar5 = 0;
  *(float *)(param_1 + 8) = 0.0;
  fVar1 = *(float *)(this + 0x174);
  *(float *)param_1 = fVar1 + 0.0;
  fVar2 = *(float *)(this + 0x178);
  *(float *)(param_1 + 4) = fVar2 + 0.0;
  fVar3 = *(float *)(this + 0x17c);
  *(float *)(param_1 + 8) = fVar3 + 0.0;
  fVar4 = fVar1 + 0.0 + *(float *)(this + 0x180);
  *(float *)param_1 = fVar4;
  fVar2 = fVar2 + 0.0 + *(float *)(this + 0x184);
  *(float *)(param_1 + 4) = fVar2;
  fVar3 = fVar3 + 0.0 + *(float *)(this + 0x188);
  *(float *)(param_1 + 8) = fVar3;
  fVar4 = fVar4 + *(float *)(this + 0x18c);
  *(float *)param_1 = fVar4;
  fVar2 = fVar2 + *(float *)(this + 400);
  *(float *)(param_1 + 4) = fVar2;
  fVar3 = fVar3 + *(float *)(this + 0x194);
  *(float *)(param_1 + 8) = fVar3;
  fVar4 = fVar4 + *(float *)(this + 0x198);
  *(float *)param_1 = fVar4;
  fVar2 = fVar2 + *(float *)(this + 0x19c);
  *(float *)(param_1 + 4) = fVar2;
  fVar3 = fVar3 + *(float *)(this + 0x1a0);
  *(float *)(param_1 + 8) = fVar3;
  fVar4 = fVar4 + *(float *)(this + 0x1a4);
  *(float *)param_1 = fVar4;
  fVar2 = fVar2 + *(float *)(this + 0x1a8);
  *(float *)(param_1 + 4) = fVar2;
  fVar3 = fVar3 + *(float *)(this + 0x1ac);
  *(float *)(param_1 + 8) = fVar3;
  fVar4 = fVar4 + *(float *)(this + 0x1b0);
  *(float *)param_1 = fVar4;
  fVar2 = fVar2 + *(float *)(this + 0x1b4);
  *(float *)(param_1 + 4) = fVar2;
  fVar3 = fVar3 + *(float *)(this + 0x1b8);
  *(float *)(param_1 + 8) = fVar3;
  fVar4 = fVar4 + *(float *)(this + 0x1bc);
  *(float *)param_1 = fVar4;
  fVar2 = fVar2 + *(float *)(this + 0x1c0);
  *(float *)(param_1 + 4) = fVar2;
  fVar3 = fVar3 + *(float *)(this + 0x1c4);
  *(float *)(param_1 + 8) = fVar3;
  fVar4 = fVar4 + *(float *)(this + 0x1c8);
  *(float *)param_1 = fVar4;
  fVar2 = fVar2 + *(float *)(this + 0x1cc);
  *(float *)(param_1 + 4) = fVar2;
  fVar1 = *(float *)(this + 0x1d0);
  *(float *)param_1 = fVar4 * 0.125;
  *(float *)(param_1 + 4) = fVar2 * 0.125;
  *(float *)(param_1 + 8) = (fVar3 + fVar1) * 0.125;
  *param_2 = 0.0;
  do {
    fVar1 = *param_2;
    fVar2 = (*(float *)(this + 0x17c) - *(float *)(param_1 + 8)) *
            (*(float *)(this + 0x17c) - *(float *)(param_1 + 8)) +
            (*(float *)(this + 0x174) - *(float *)param_1) *
            (*(float *)(this + 0x174) - *(float *)param_1) +
            (*(float *)(this + 0x178) - *(float *)(param_1 + 4)) *
            (*(float *)(this + 0x178) - *(float *)(param_1 + 4));
    if (fVar1 < fVar2) {
      fVar1 = fVar2;
    }
    *param_2 = fVar1;
    fVar2 = (*(float *)(this + 0x188) - *(float *)(param_1 + 8)) *
            (*(float *)(this + 0x188) - *(float *)(param_1 + 8)) +
            (*(float *)(this + 0x180) - *(float *)param_1) *
            (*(float *)(this + 0x180) - *(float *)param_1) +
            (*(float *)(this + 0x184) - *(float *)(param_1 + 4)) *
            (*(float *)(this + 0x184) - *(float *)(param_1 + 4));
    if (fVar1 < fVar2) {
      fVar1 = fVar2;
    }
    *param_2 = fVar1;
    this = this + 0x18;
    lVar5 = lVar5 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  dVar7 = (double)_sqrt((double)*param_2,lVar5);
  *param_2 = (float)dVar7;
  return;
}


