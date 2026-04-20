/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref2lsIfNS0_13VectorTraits2IfEEEERSoS5_RKNS0_11BaseVector2IT_T0_EE
 * Entry: 00823e14
 * Naming: semantic
 */


void __ZN4dice4ref2lsIfNS0_13VectorTraits2IfEEEERSoS5_RKNS0_11BaseVector2IT_T0_EE
               (ostream *param_1,BaseVector2<float,dice::ref2::VectorTraits2<float>> *param_2)

{
  float *pfVar1;
  ostream *poVar2;
  
  pfVar1 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
                              (param_2,0);
  poVar2 = (ostream *)std::ostream::operator<<(param_1,*pfVar1);
  std::operator<<(poVar2,'/');
  pfVar1 = (float *)dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::operator[]
                              (param_2,1);
  std::ostream::operator<<(param_1,*pfVar1);
  return;
}


