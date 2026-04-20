// Original: set
// Cleaned: func_08057420
// Address: 0x08057420


/* dice::ref2::BaseMatrix4<float>::set(dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&, dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&, dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&, dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> > const&) */

void __thiscall
dice::ref2::BaseMatrix4<float>::set
          (BaseMatrix4<float> *this,BaseVector4 *param_1,BaseVector4 *param_2,BaseVector4 *param_3,
          BaseVector4 *param_4)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)param_3;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)param_4;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_4 + 0xc);
  return;
}

