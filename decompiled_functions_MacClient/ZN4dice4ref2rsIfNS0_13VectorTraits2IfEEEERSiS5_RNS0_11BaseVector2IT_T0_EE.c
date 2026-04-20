/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref2rsIfNS0_13VectorTraits2IfEEEERSiS5_RNS0_11BaseVector2IT_T0_EE
 * Entry: 00822ba0
 * Naming: semantic
 */


undefined8
__ZN4dice4ref2rsIfNS0_13VectorTraits2IfEEEERSiS5_RNS0_11BaseVector2IT_T0_EE
          (undefined8 param_1,BaseVector2<float,dice::ref2::VectorTraits2<float>> *param_2)

{
  undefined8 uVar1;
  float *pfVar2;
  double dVar3;
  undefined1 auStack_30 [4];
  float local_2c [11];
  
  uVar1 = std::istream::operator>>((istream *)param_1,local_2c);
  std::operator>>(uVar1,auStack_30);
  dVar3 = (double)local_2c[0];
  pfVar2 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
                              (param_2,0);
  *pfVar2 = (float)dVar3;
  std::istream::operator>>((istream *)param_1,local_2c);
  dVar3 = (double)local_2c[0];
  pfVar2 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
                              (param_2,1);
  *pfVar2 = (float)dVar3;
  return param_1;
}


