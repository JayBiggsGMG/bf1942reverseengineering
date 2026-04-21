// Original: makeOrthonormalBasis
// Cleaned: makeOrthonormalBasis
// Address: 0x08068C40


/* dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float>
   >::makeOrthonormalBasis(dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> >&) */

int __thiscall
dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::makeOrthonormalBasis
          (BaseVector3<float,dice::ref2::VectorTraits3<float>> *this,BaseVector3 *param_1,
          BaseVector3 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = normalize((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_1);
  iVar2 = -0x4e23;
  if (iVar1 == 0) {
    iVar1 = normalize((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_2);
    iVar2 = -0x4e23;
    if (iVar1 == 0) {
      *(float *)this =
           *(float *)(param_2 + 8) * *(float *)(param_1 + 4) -
           *(float *)(param_2 + 4) * *(float *)(param_1 + 8);
      *(float *)(this + 4) =
           *(float *)param_2 * *(float *)(param_1 + 8) - *(float *)(param_2 + 8) * *(float *)param_1
      ;
      *(float *)(this + 8) =
           *(float *)(param_2 + 4) * *(float *)param_1 - *(float *)param_2 * *(float *)(param_1 + 4)
      ;
      iVar1 = normalize(this);
      iVar2 = -0x4e23;
      if (iVar1 == 0) {
        *(float *)param_2 =
             *(float *)(param_1 + 8) * *(float *)(this + 4) -
             *(float *)(param_1 + 4) * *(float *)(this + 8);
        *(float *)(param_2 + 4) =
             *(float *)param_1 * *(float *)(this + 8) - *(float *)(param_1 + 8) * *(float *)this;
        *(float *)(param_2 + 8) =
             *(float *)(param_1 + 4) * *(float *)this - *(float *)param_1 * *(float *)(this + 4);
        normalize((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_2);
        *(float *)param_1 =
             *(float *)(this + 8) * *(float *)(param_2 + 4) -
             *(float *)(this + 4) * *(float *)(param_2 + 8);
        *(float *)(param_1 + 4) =
             *(float *)this * *(float *)(param_2 + 8) - *(float *)(this + 8) * *(float *)param_2;
        *(float *)(param_1 + 8) =
             *(float *)(this + 4) * *(float *)param_2 - *(float *)this * *(float *)(param_2 + 4);
        iVar1 = normalize((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_1);
        iVar2 = ((iVar1 != 0) - 1 & 0x4e23) - 0x4e23;
      }
    }
  }
  return iVar2;
}

