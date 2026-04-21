/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref2rsIfNS0_13VectorTraits3IfEEEERSiS5_RNS0_11BaseVector3IT_T0_EE
 * Entry: 008228a8
 * Naming: semantic
 */


undefined8
__ZN4dice4ref2rsIfNS0_13VectorTraits3IfEEEERSiS5_RNS0_11BaseVector3IT_T0_EE
          (undefined8 param_1,BaseVector3<float,dice::ref2::VectorTraits3<float>> *param_2)

{
  undefined8 uVar1;
  float *pfVar2;
  double dVar3;
  undefined1 auStack_30 [4];
  float local_2c [11];
  istream *this;
  
  this = (istream *)param_1;
  uVar1 = std::istream::operator>>(this,local_2c);
  std::operator>>(uVar1,auStack_30);
  dVar3 = (double)local_2c[0];
  pfVar2 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              (param_2,0);
  *pfVar2 = (float)dVar3;
  uVar1 = std::istream::operator>>(this,local_2c);
  std::operator>>(uVar1,auStack_30);
  dVar3 = (double)local_2c[0];
  pfVar2 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              (param_2,1);
  *pfVar2 = (float)dVar3;
  std::istream::operator>>(this,local_2c);
  dVar3 = (double)local_2c[0];
  pfVar2 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              (param_2,2);
  *pfVar2 = (float)dVar3;
  return param_1;
}


