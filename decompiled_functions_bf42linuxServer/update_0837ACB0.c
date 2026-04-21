// Original: update
// Cleaned: update
// Address: 0x0837ACB0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::Regulator::update(float, float) */

longdouble __thiscall dice::ref2::Regulator::update(Regulator *this,float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  int iVar4;
  longdouble lVar5;
  longdouble lVar6;
  longdouble lVar7;
  longdouble lVar8;
  
  lVar6 = (longdouble)0;
  lVar5 = (longdouble)*(float *)(this + 0x24);
  if (lVar6 < lVar5) {
    lVar6 = (longdouble)1 / (longdouble)*(float *)this;
    iVar4 = *(int *)(this + 0xb4);
    dVar3 = *(double *)(this + 0xb8);
    fVar1 = *(float *)(this + 0xc0);
    *(int *)(this + 0xb4) = iVar4 + 1;
    *(float *)(this + 0xc0) = (float)((longdouble)param_2 + (longdouble)fVar1);
    *(double *)(this + 0xb8) = (double)((float)dVar3 + param_1);
    if ((longdouble)param_2 + (longdouble)fVar1 < lVar6) {
      fVar1 = *(float *)(this + 0xc);
    }
    else {
      lVar7 = (longdouble)(((float)dVar3 + param_1) / (float)(iVar4 + 1));
      if ((longdouble)*(float *)(this + 0x14) < lVar7) {
        lVar7 = lVar7 * (longdouble)_DAT_08679264;
      }
      lVar8 = ABS(lVar5 - lVar7);
      if ((longdouble)*(float *)(this + 200) <= lVar8) {
        if (lVar8 <= lVar5 * (longdouble)_DAT_08674ba8 + (longdouble)*(float *)(this + 200)) {
          *(undefined4 *)(this + 0xd0) = 0;
          *(undefined4 *)(this + 0xcc) = 0;
        }
        else {
          if (*(int *)(this + 0xd0) == 0) {
            *(undefined4 *)(this + 0xd4) = 0;
            *(undefined4 *)(this + 0xd8) = 0;
            *(undefined4 *)(this + 0xdc) = 0;
            *(undefined4 *)(this + 0xe0) = 0;
            *(undefined4 *)(this + 0xcc) = 0;
          }
          *(int *)(this + 0xd0) = *(int *)(this + 0xd0) + 1;
        }
      }
      else {
        if (*(int *)(this + 0xcc) == 0) {
          *(undefined4 *)(this + 0xd4) = 0;
          *(undefined4 *)(this + 0xd8) = 0;
          *(undefined4 *)(this + 0xdc) = 0;
          *(undefined4 *)(this + 0xe0) = 0;
          *(undefined4 *)(this + 0xd0) = 0;
        }
        *(int *)(this + 0xcc) = *(int *)(this + 0xcc) + 1;
      }
      dVar3 = *(double *)(this + 0xd4);
      *(double *)(this + 0xd4) = (double)((longdouble)dVar3 + lVar8);
      *(double *)(this + 0xdc) = *(double *)(this + 0xdc) + (double)*(float *)(this + 0xc);
      if (2 < *(int *)(this + 0xcc)) {
        lVar5 = (longdouble)*(int *)(this + 0xcc);
        *(undefined4 *)(this + 0xcc) = 0;
        *(undefined4 *)(this + 0xac) = 0;
        *(undefined4 *)(this + 0xa8) = 0;
        *(undefined4 *)(this + 0xb0) = 0;
        *(float *)(this + 200) = (float)(((longdouble)dVar3 + lVar8) / lVar5);
        *(float *)(this + 0xc4) = (float)((longdouble)*(double *)(this + 0xdc) / lVar5);
      }
      if (2 < *(int *)(this + 0xd0)) {
        fVar1 = (float)*(int *)(this + 0xd0);
        *(undefined4 *)(this + 0xd0) = 0;
        *(undefined4 *)(this + 0xac) = 0;
        *(undefined4 *)(this + 0xa8) = 0;
        *(undefined4 *)(this + 0xb0) = 0;
        *(float *)(this + 200) = (float)*(double *)(this + 0xd4) / fVar1;
        *(float *)(this + 0xc4) = (float)*(double *)(this + 0xdc) / fVar1;
      }
      fVar1 = *(float *)(this + 8);
      fVar2 = *(float *)(this + 4);
      lVar5 = (longdouble)updatePIDRegulator(this,(float)lVar7,*(float *)(this + 0xc0));
      lVar5 = (longdouble)*(float *)(this + 0xc4) - lVar5;
      lVar6 = (longdouble)(float)lVar6;
      if (lVar5 <= (longdouble)fVar2) {
        lVar5 = (longdouble)fVar2;
      }
      lVar7 = (longdouble)fVar1;
      if (lVar5 <= lVar7) {
        lVar7 = lVar5;
      }
      lVar5 = (longdouble)_DAT_08674ba8;
      *(float *)(this + 0xc) = (float)lVar7;
      if (((longdouble)(float)lVar8 < (longdouble)*(float *)(this + 0x24) * lVar5) &&
         (lVar8 = (longdouble)*(float *)(this + 0x10c), ABS(lVar7 - lVar8) < ABS(lVar5 * lVar8))) {
        *(float *)(this + 0xc) = *(float *)(this + 0x10c);
      }
      fVar1 = *(float *)(this + 0xc);
      *(undefined4 *)(this + 0xb8) = 0;
      *(undefined4 *)(this + 0xbc) = 0;
      *(float *)(this + 0x10c) = fVar1;
      *(undefined4 *)(this + 0xc0) = 0;
      *(undefined4 *)(this + 0xb4) = 0;
    }
    lVar6 = ((longdouble)*(float *)(this + 0x10c) * (longdouble)*(float *)(this + 0xc0) +
            (lVar6 - (longdouble)*(float *)(this + 0xc0)) * (longdouble)fVar1) / lVar6;
  }
  return lVar6;
}

