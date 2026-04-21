// Original: writeNormalVector
// Cleaned: writeNormalVector
// Address: 0x083E1650


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::BitStream::writeNormalVector(dice::ref2::Vec3 const&, int) */

void __thiscall
dice::ref2::io::BitStream::writeNormalVector(BitStream *this,Vec3 *param_1,int param_2)

{
  float fVar1;
  longdouble lVar2;
  float fVar3;
  
  lVar2 = (longdouble)fpatan((longdouble)*(float *)(param_1 + 4),(longdouble)*(float *)param_1);
  fVar1 = *(float *)(param_1 + 8);
  fVar3 = 1.0;
  if ((fVar1 <= 1.0) && (fVar3 = fVar1, fVar1 < _DAT_086648ec)) {
    fVar3 = _DAT_086648ec;
  }
  fVar3 = acosf(fVar3);
  fVar1 = _DAT_08678f0c;
  if ((_DAT_08678f0c < ABS((float)lVar2)) || (_DAT_08678f0c < ABS(fVar3))) {
    this[0x20] = (BitStream)0x1;
    *(undefined4 *)(this + 0x24) = 4;
  }
  else {
    writeSignedFloat(this,(float)lVar2 / _DAT_08678f0c,param_2);
    writeSignedFloat(this,fVar3 / fVar1,param_2);
  }
  return;
}

