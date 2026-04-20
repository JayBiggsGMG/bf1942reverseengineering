// Original: calcLookAtMatrix<float>
// Cleaned: calcLookAtMatrix::float
// Address: 0x08160BF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BaseMatrix4<float>&
   dice::ref2::calcLookAtMatrix<float>(dice::ref2::BaseMatrix4<float>&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&,
   dice::ref2::BaseVector3<float, dice::ref2::VectorTraits3<float> > const&) */

BaseMatrix4 *
dice::ref2::calcLookAtMatrix<float>
          (BaseMatrix4 *param_1,BaseVector3 *param_2,BaseVector3 *param_3,BaseVector3 *param_4)

{
  BaseVector4<float,dice::ref2::VectorTraits4<float>> *this;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  *(undefined4 *)param_1 = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  this = (BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x10);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(this,0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x20),0.0,0.0,1.0,0.0
            );
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x30),0.0,0.0,0.0,1.0
            );
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_3 + 4);
  fVar4 = *(float *)(param_3 + 8);
  *(float *)(param_1 + 0x20) = *(float *)param_3 - *(float *)param_2;
  *(float *)(param_1 + 0x24) = fVar3 - fVar1;
  *(float *)(param_1 + 0x28) = fVar4 - fVar2;
  fVar3 = _DAT_08665f9c;
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = SQRT(*(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) +
               fVar1 * fVar1 + *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24));
  if (fVar2 < _DAT_08665f9c) {
    *(undefined4 *)param_1 = 0x3f800000;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(this,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x20),0.0,0.0,1.0,
               0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x30),0.0,0.0,0.0,
               1.0);
  }
  else {
    fVar2 = 1.0 / fVar2;
    fVar1 = fVar1 * fVar2;
    *(float *)(param_1 + 0x20) = fVar1;
    fVar4 = *(float *)(param_1 + 0x24) * fVar2;
    fVar2 = *(float *)(param_1 + 0x28) * fVar2;
    *(float *)(param_1 + 0x24) = fVar4;
    *(float *)(param_1 + 0x28) = fVar2;
    fVar5 = *(float *)(param_4 + 8) * fVar2 +
            fVar4 * *(float *)(param_4 + 4) + fVar1 * *(float *)param_4;
    if ((fVar3 <= ABS(fVar5 - 1.0)) && (fVar3 <= ABS(fVar5 + 1.0))) {
      *(float *)param_1 = *(float *)(param_4 + 4) * fVar2 - *(float *)(param_4 + 8) * fVar4;
      *(float *)(param_1 + 4) = *(float *)(param_4 + 8) * fVar1 - fVar2 * *(float *)param_4;
      *(float *)(param_1 + 8) = fVar4 * *(float *)param_4 - fVar1 * *(float *)(param_4 + 4);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)param_1);
      *(float *)(param_1 + 0x10) =
           *(float *)(param_1 + 0x24) * *(float *)(param_1 + 8) -
           *(float *)(param_1 + 0x28) * *(float *)(param_1 + 4);
      *(float *)(param_1 + 0x14) =
           *(float *)(param_1 + 0x28) * *(float *)param_1 -
           *(float *)(param_1 + 8) * *(float *)(param_1 + 0x20);
      *(float *)(param_1 + 0x18) =
           *(float *)(param_1 + 0x20) * *(float *)(param_1 + 4) -
           *(float *)param_1 * *(float *)(param_1 + 0x24);
      BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
                ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)this);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)param_2;
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 8);
    }
  }
  return param_1;
}

