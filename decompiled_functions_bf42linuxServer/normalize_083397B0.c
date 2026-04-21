// Original: normalize
// Cleaned: normalize
// Address: 0x083397B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* maya::AwVector::normalize() */

AwVector * __thiscall maya::AwVector::normalize(AwVector *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar1 = *(double *)this;
  dVar2 = *(double *)(this + 8);
  dVar3 = *(double *)(this + 0x10);
  dVar4 = dVar3 * dVar3 + dVar2 * dVar2 + dVar1 * dVar1;
  if (_DAT_08696840 < dVar4) {
    if (dVar4 <= 1.0) {
      dVar5 = 1.0 - dVar4;
    }
    else {
      dVar5 = dVar4 - 1.0;
    }
    if (_DAT_08696848 < dVar5) {
      dVar4 = 1.0 / SQRT(dVar4);
      *(double *)this = dVar1 * dVar4;
      *(double *)(this + 8) = dVar2 * dVar4;
      *(double *)(this + 0x10) = dVar4 * dVar3;
    }
  }
  return this;
}

