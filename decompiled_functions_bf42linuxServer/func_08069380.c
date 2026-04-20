// Original: set
// Cleaned: func_08069380
// Address: 0x08069380


/* dice::ref2::BaseMatrix4<float>::set(dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&, dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&, dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&) */

BaseMatrix4<float> * __thiscall
dice::ref2::BaseMatrix4<float>::set
          (BaseMatrix4<float> *this,BaseVector3 *param_1,BaseVector3 *param_2,BaseVector3 *param_3)

{
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)this,*(float *)param_1,
             *(float *)(param_1 + 4),*(float *)(param_1 + 8),0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x10),*(float *)param_2,
             *(float *)(param_2 + 4),*(float *)(param_2 + 8),0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x20),*(float *)param_3,
             *(float *)(param_3 + 4),*(float *)(param_3 + 8),0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x30),0.0,0.0,0.0,1.0);
  return this;
}

