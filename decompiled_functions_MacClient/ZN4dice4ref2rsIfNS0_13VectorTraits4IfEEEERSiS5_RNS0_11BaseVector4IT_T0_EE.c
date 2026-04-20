/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref2rsIfNS0_13VectorTraits4IfEEEERSiS5_RNS0_11BaseVector4IT_T0_EE
 * Entry: 008149ec
 * Naming: semantic
 */


undefined8
__ZN4dice4ref2rsIfNS0_13VectorTraits4IfEEEERSiS5_RNS0_11BaseVector4IT_T0_EE
          (undefined8 param_1,float *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_20 [4];
  float local_1c [7];
  istream *this;
  
  this = (istream *)param_1;
  uVar1 = std::istream::operator>>(this,local_1c);
  std::operator>>(uVar1,auStack_20);
  *param_2 = local_1c[0];
  uVar1 = std::istream::operator>>(this,local_1c);
  std::operator>>(uVar1,auStack_20);
  param_2[1] = local_1c[0];
  uVar1 = std::istream::operator>>(this,local_1c);
  std::operator>>(uVar1,auStack_20);
  param_2[2] = local_1c[0];
  std::istream::operator>>(this,local_1c);
  param_2[3] = local_1c[0];
  return param_1;
}


