// Original: shrinkNormalVector
// Cleaned: shrinkNormalVector
// Address: 0x083E1950


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::BitStream::shrinkNormalVector(dice::ref2::Vec3 const&, int) */

Vec3 * dice::ref2::io::BitStream::shrinkNormalVector(Vec3 *param_1,int param_2)

{
  float fVar1;
  longdouble lVar2;
  longdouble lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_stack_0000000c;
  int in_stack_00000010;
  
  lVar3 = (longdouble)fpatan((longdouble)in_stack_0000000c[1],(longdouble)*in_stack_0000000c);
  lVar3 = (longdouble)
          shrinkSignedFloat((BitStream *)param_2,(float)lVar3 / _DAT_08678f0c,in_stack_00000010);
  fVar4 = in_stack_0000000c[2];
  fVar1 = (float)((longdouble)_DAT_08678f0c * lVar3);
  fVar8 = 1.0;
  if ((fVar4 <= 1.0) && (fVar8 = fVar4, fVar4 < _DAT_086648ec)) {
    fVar8 = _DAT_086648ec;
  }
  fVar4 = acosf(fVar8);
  lVar3 = (longdouble)
          shrinkSignedFloat((BitStream *)param_2,fVar4 / _DAT_08678f0c,in_stack_00000010);
  lVar2 = (longdouble)_DAT_08665fa8;
  fVar4 = (float)((longdouble)_DAT_08678f0c * lVar3);
  if ((lVar2 < (longdouble)_DAT_08678f0c * lVar3) ||
     (lVar2 = (longdouble)_DAT_08665fac, fVar8 = fVar4, (longdouble)fVar4 < lVar2)) {
    fVar8 = (float)lVar2;
  }
  fVar5 = sinf(fVar8);
  fVar8 = _DAT_08665fa8;
  if ((fVar1 <= _DAT_08665fa8) && (fVar8 = _DAT_08665fac, _DAT_08665fac <= fVar1)) {
    fVar8 = fVar1;
  }
  fVar6 = cosf(fVar8);
  fVar8 = _DAT_08665fa8;
  if ((_DAT_08665fa8 < fVar4) || (fVar7 = fVar4, fVar8 = _DAT_08665fac, fVar4 < _DAT_08665fac)) {
    fVar7 = fVar8;
  }
  fVar7 = sinf(fVar7);
  fVar8 = _DAT_08665fa8;
  if ((fVar1 <= _DAT_08665fa8) && (fVar8 = fVar1, fVar1 < _DAT_08665fac)) {
    fVar8 = _DAT_08665fac;
  }
  fVar8 = sinf(fVar8);
  fVar1 = _DAT_08665fa8;
  if ((fVar4 <= _DAT_08665fa8) && (fVar1 = fVar4, fVar4 < _DAT_08665fac)) {
    fVar1 = _DAT_08665fac;
  }
  fVar4 = cosf(fVar1);
  *(float *)param_1 = fVar5 * fVar6;
  *(float *)(param_1 + 8) = fVar4;
  *(float *)(param_1 + 4) = fVar7 * fVar8;
  return param_1;
}

