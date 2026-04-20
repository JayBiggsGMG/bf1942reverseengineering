/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref2lsIfNS0_13VectorTraits3IfEEEERSoS5_RKNS0_11BaseVector3IT_T0_EE
 * Entry: 00822818
 * Naming: semantic
 */


void __ZN4dice4ref2lsIfNS0_13VectorTraits3IfEEEERSoS5_RKNS0_11BaseVector3IT_T0_EE
               (ostream *param_1,BaseVector3<float,dice::ref2::VectorTraits3<float>> *param_2)

{
  float *pfVar1;
  ostream *poVar2;
  
  pfVar1 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              (param_2,0);
  poVar2 = (ostream *)std::ostream::operator<<(param_1,*pfVar1);
  std::operator<<(poVar2,'/');
  pfVar1 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              (param_2,1);
  poVar2 = (ostream *)std::ostream::operator<<(param_1,*pfVar1);
  std::operator<<(poVar2,'/');
  pfVar1 = (float *)dice::ref2::BaseVector3<float,dice::ref2::VectorTraits3<float>>::operator[]
                              (param_2,2);
  std::ostream::operator<<(param_1,*pfVar1);
  return;
}


