// Original: readNormalVector
// Cleaned: readNormalVector
// Address: 0x083E1760


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::io::BitStream::readNormalVector(int) */

int dice::ref2::io::BitStream::readNormalVector(int param_1)

{
  float fVar1;
  longdouble lVar2;
  longdouble lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  BitStream *in_stack_00000008;
  int in_stack_0000000c;
  
  lVar2 = (longdouble)readSignedFloat(in_stack_00000008,in_stack_0000000c);
  fVar8 = (float)((longdouble)_DAT_08678f0c * lVar2);
  lVar2 = (longdouble)readSignedFloat(in_stack_00000008,in_stack_0000000c);
  lVar3 = (longdouble)_DAT_08665fa8;
  fVar1 = (float)((longdouble)_DAT_08678f0c * lVar2);
  if ((lVar3 < (longdouble)_DAT_08678f0c * lVar2) ||
     (lVar3 = (longdouble)_DAT_08665fac, fVar7 = fVar1, (longdouble)fVar1 < lVar3)) {
    fVar7 = (float)lVar3;
  }
  fVar4 = sinf(fVar7);
  fVar7 = _DAT_08665fa8;
  if ((fVar8 <= _DAT_08665fa8) && (fVar7 = _DAT_08665fac, _DAT_08665fac <= fVar8)) {
    fVar7 = fVar8;
  }
  fVar5 = cosf(fVar7);
  fVar7 = _DAT_08665fa8;
  if ((_DAT_08665fa8 < fVar1) || (fVar6 = fVar1, fVar7 = _DAT_08665fac, fVar1 < _DAT_08665fac)) {
    fVar6 = fVar7;
  }
  fVar6 = sinf(fVar6);
  fVar7 = _DAT_08665fa8;
  if ((fVar8 <= _DAT_08665fa8) && (fVar7 = fVar8, fVar8 < _DAT_08665fac)) {
    fVar7 = _DAT_08665fac;
  }
  fVar7 = sinf(fVar7);
  fVar8 = _DAT_08665fa8;
  if ((fVar1 <= _DAT_08665fa8) && (fVar8 = fVar1, fVar1 < _DAT_08665fac)) {
    fVar8 = _DAT_08665fac;
  }
  fVar8 = cosf(fVar8);
  *(float *)param_1 = fVar4 * fVar5;
  *(float *)(param_1 + 8) = fVar8;
  *(float *)(param_1 + 4) = fVar6 * fVar7;
  return param_1;
}

