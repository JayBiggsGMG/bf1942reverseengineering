// Original: getAngle
// Cleaned: getAngle
// Address: 0x083C2B00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::TreeMesh::getAngle(dice::ref2::Vec3 const&) */

longdouble __thiscall dice::ref2::geom::TreeMesh::getAngle(TreeMesh *this,Vec3 *param_1)

{
  float fVar1;
  float fVar2;
  longdouble lVar3;
  float local_14;
  float local_10;
  
  local_14 = *(float *)param_1 - *(float *)(*(int *)(this + 0x9c) + 0x30);
  local_10 = *(float *)(param_1 + 8) - *(float *)(*(int *)(this + 0x9c) + 0x38);
  fVar1 = **(float **)(this + 0x9c);
  fVar2 = (*(float **)(this + 0x9c))[2];
  BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_14);
  lVar3 = (longdouble)_DAT_08674bac -
          ((longdouble)local_14 * (longdouble)*(float *)(this + 0x178) +
          (longdouble)local_10 * (longdouble)*(float *)(this + 0x17c)) * (longdouble)_DAT_0869dee4;
  if ((longdouble)local_14 * (longdouble)fVar1 + (longdouble)local_10 * (longdouble)fVar2 <
      (longdouble)0) {
    lVar3 = (longdouble)1 - lVar3;
  }
  return lVar3;
}

