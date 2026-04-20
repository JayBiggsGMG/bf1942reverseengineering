/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::RotationalBundle::calculateAndClipAngle
 * Entry: 0018fbd4
 * Naming: semantic
 */


/* dice::ref2::world::RotationalBundle::calculateAndClipAngle(dice::ref2::world::RotationalBundleTemplate
   const*, int, float) */

void __thiscall
dice::ref2::world::RotationalBundle::calculateAndClipAngle
          (RotationalBundle *this,RotationalBundleTemplate *param_1,int param_2,float param_3)

{
  RotationalBundleTemplate *pRVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  RotationalBundle *pRVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar7 = (double)param_3;
  iVar4 = param_2 * 4;
  pRVar1 = param_1 + iVar4 + 0x1c0;
  if ((*(float *)pRVar1 == 0.0) && (*(float *)(param_1 + iVar4 + 0x1cc) == 0.0)) {
    return;
  }
  if (param_1[0x1e7] != (RotationalBundleTemplate)0x0) {
    if (0.0 <= *(float *)(this + iVar4 + 0x130) * *(float *)(this + iVar4 + 0x124)) {
      fVar2 = *(float *)(this + iVar4 + 0x130) + *(float *)(this + iVar4 + 0x124);
      *(float *)(this + iVar4 + 0x130) = fVar2;
      if (40.0 < fVar2) {
        *(float *)(this + iVar4 + 0x130) = 40.0;
      }
      if (*(float *)(this + iVar4 + 0x130) < -40.0) {
        *(float *)(this + iVar4 + 0x130) = -40.0;
      }
      fVar3 = *(float *)(this + iVar4 + 0x130);
      fVar2 = 1.0;
      if ((fVar3 <= 1.0) && (fVar2 = fVar3, fVar3 < -1.0)) {
        fVar2 = -1.0;
      }
      *(float *)(this + iVar4 + 0x130) = *(float *)(this + iVar4 + 0x130) - fVar2;
      goto LAB_0018fce8;
    }
  }
  fVar2 = *(float *)(this + iVar4 + 0x124);
  *(float *)(this + iVar4 + 0x130) = 0.0;
LAB_0018fce8:
  if (param_1[0x1e4] == (RotationalBundleTemplate)0x0) {
    dVar6 = 0.0;
    if (*(float *)pRVar1 <= 0.0) {
      if (*(float *)pRVar1 < 0.0) {
        dVar6 = (double)(-fVar2 * *(float *)(param_1 + iVar4 + 0x1b4));
      }
    }
    else {
      dVar6 = (double)(fVar2 * *(float *)(param_1 + iVar4 + 0x1b4));
    }
  }
  else {
    dVar6 = 0.0;
    if (*(float *)pRVar1 <= 0.0) {
      if (*(float *)pRVar1 < 0.0) {
        dVar6 = (double)(-fVar2 * *(float *)(param_1 + iVar4 + 0x19c));
      }
    }
    else {
      dVar6 = (double)(fVar2 * *(float *)(param_1 + iVar4 + 0x19c));
    }
  }
  if (param_1[0x1e4] == (RotationalBundleTemplate)0x0) {
    if (dVar6 <= (double)*(float *)(this + iVar4 + 0x118)) {
      if (dVar6 < (double)*(float *)(this + iVar4 + 0x118)) {
        dVar8 = (double)_fabs();
        fVar2 = -(float)(dVar7 * (double)((float)dVar8 * 1.0) -
                        (double)*(float *)(this + iVar4 + 0x118));
        *(float *)(this + iVar4 + 0x118) = fVar2;
        if ((double)fVar2 < dVar6) {
          *(float *)(this + iVar4 + 0x118) = (float)dVar6;
        }
      }
    }
    else {
      dVar8 = (double)_fabs();
      fVar2 = (float)(dVar7 * (double)((float)dVar8 * 1.0) +
                     (double)*(float *)(this + iVar4 + 0x118));
      *(float *)(this + iVar4 + 0x118) = fVar2;
      if (dVar6 < (double)fVar2) {
        *(float *)(this + iVar4 + 0x118) = (float)dVar6;
      }
    }
    pRVar5 = this + iVar4 + 0x10c;
    *(float *)pRVar5 =
         (float)(dVar7 * (double)*(float *)(param_1 + iVar4 + 0x1cc) +
                (double)(float)(dVar7 * (double)*(float *)(this + iVar4 + 0x118) +
                               (double)*(float *)(this + iVar4 + 0x10c)));
  }
  else {
    pRVar5 = this + iVar4 + 0x10c;
    if (dVar6 <= (double)*(float *)pRVar5) {
      if (dVar6 < (double)*(float *)pRVar5) {
        dVar8 = (double)_fabs();
        fVar2 = -(float)(dVar7 * (double)((float)dVar8 * 1.0) -
                        (double)*(float *)(this + iVar4 + 0x10c));
        *(float *)(this + iVar4 + 0x10c) = fVar2;
        if ((double)fVar2 < dVar6) {
          *(float *)pRVar5 = (float)dVar6;
        }
      }
    }
    else {
      dVar8 = (double)_fabs();
      fVar2 = (float)(dVar7 * (double)((float)dVar8 * 1.0) +
                     (double)*(float *)(this + iVar4 + 0x10c));
      *(float *)(this + iVar4 + 0x10c) = fVar2;
      if (dVar6 < (double)fVar2) {
        *(float *)pRVar5 = (float)dVar6;
      }
    }
  }
  fVar2 = *(float *)(param_1 + iVar4 + 0x19c);
  if ((fVar2 == 0.0) && (*(float *)(param_1 + iVar4 + 400) == 0.0)) {
    if (180.0 < *(float *)pRVar5) {
      *(float *)pRVar5 = *(float *)pRVar5 - 360.0;
    }
    if (*(float *)pRVar5 < -180.0) {
      *(float *)pRVar5 = *(float *)pRVar5 + 360.0;
    }
    this[0x149] = (RotationalBundle)0x0;
  }
  else if (*(float *)pRVar5 <= fVar2) {
    if (*(float *)(param_1 + iVar4 + 400) <= *(float *)pRVar5) {
      this[0x149] = (RotationalBundle)0x0;
    }
    else {
      *(float *)pRVar5 = *(float *)(param_1 + iVar4 + 400);
    }
  }
  else {
    *(float *)pRVar5 = fVar2;
  }
  return;
}


