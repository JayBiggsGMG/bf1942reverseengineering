// Original: operator<<
// Cleaned: operator
// Address: 0x0816BF00


/* std::ostream& dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, dice::ref2::BaseVector3<float,
   dice::ref2::VectorTraits3<float> > const&) */

ostream * dice::ref2::operator<<(ostream *param_1,BaseVector3 *param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)std::ostream::operator<<(param_1,(double)*(float *)param_2);
  std::operator<<(poVar1,'/');
  poVar1 = (ostream *)std::ostream::operator<<(param_1,(double)*(float *)(param_2 + 4));
  std::operator<<(poVar1,'/');
  poVar1 = (ostream *)std::ostream::operator<<(param_1,(double)*(float *)(param_2 + 8));
  return poVar1;
}

