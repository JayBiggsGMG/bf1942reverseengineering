// Original: setRotateZDeg<float>
// Cleaned: setRotateZDeg::float
// Address: 0x080697B0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::BaseMatrix4<float>& dice::ref2::setRotateZDeg<float>(dice::ref2::BaseMatrix4<float>&,
   float) */

BaseMatrix4 * dice::ref2::setRotateZDeg<float>(BaseMatrix4 *param_1,float param_2)

{
  longdouble lVar1;
  longdouble lVar2;
  float local_1c;
  
  local_1c = _DAT_08665fa4 * param_2;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)param_1,1.0,0.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x10),0.0,1.0,0.0,0.0
            );
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x20),0.0,0.0,1.0,0.0
            );
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(param_1 + 0x30),0.0,0.0,0.0,1.0
            );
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
  *(float *)param_1 = (float)lVar1;
  *(float *)(param_1 + 4) = -(float)lVar2;
  *(float *)(param_1 + 0x10) = (float)lVar2;
  *(float *)(param_1 + 0x14) = (float)lVar1;
  return param_1;
}

