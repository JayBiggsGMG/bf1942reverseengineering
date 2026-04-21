// Original: setRotateXDeg<float>
// Cleaned: setRotateXDeg::float
// Address: 0x082582B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BaseMatrix4<float>& dice::ref2::setRotateXDeg<float>(dice::ref2::BaseMatrix4<float>&,
   float) */

BaseMatrix4 * dice::ref2::setRotateXDeg<float>(BaseMatrix4 *param_1,float param_2)

{
  longdouble lVar1;
  longdouble lVar2;
  float local_1c;
  
  *(undefined4 *)param_1 = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x10),0.0,1.0,0.0,0.0
            );
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x20),0.0,0.0,1.0,0.0
            );
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x30),0.0,0.0,0.0,1.0
            );
  local_1c = param_2 * _DAT_08665fa4;
  if (local_1c <= _DAT_08665fa8) {
    if (local_1c < _DAT_08665fac) {
      local_1c = _DAT_08665fac;
    }
  }
  else {
    local_1c = _DAT_08665fa8;
  }
  lVar1 = (longdouble)fcos((longdouble)local_1c);
  lVar2 = (longdouble)fsin((longdouble)local_1c);
  *(float *)(param_1 + 0x14) = (float)lVar1;
  *(float *)(param_1 + 0x18) = (float)lVar2;
  *(float *)(param_1 + 0x24) = -(float)lVar2;
  *(float *)(param_1 + 0x28) = (float)lVar1;
  return param_1;
}

