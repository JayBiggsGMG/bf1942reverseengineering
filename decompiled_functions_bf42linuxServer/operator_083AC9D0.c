// Original: operator<<
// Cleaned: operator
// Address: 0x083AC9D0


/* std::ostream& dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::ostream&,
   dice::ref2::BaseVector3<unsigned int, dice::ref2::VectorTraits3<unsigned int> > const&) */

ostream * dice::ref2::operator<<(ostream *param_1,BaseVector3 *param_2)

{
  ostream *poVar1;
  
  poVar1 = (ostream *)std::ostream::operator<<(param_1,*(ulong *)param_2);
  std::operator<<(poVar1,'/');
  poVar1 = (ostream *)std::ostream::operator<<(param_1,*(ulong *)(param_2 + 4));
  std::operator<<(poVar1,'/');
  poVar1 = (ostream *)std::ostream::operator<<(param_1,*(ulong *)(param_2 + 8));
  return poVar1;
}

