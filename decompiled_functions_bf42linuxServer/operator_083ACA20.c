// Original: operator>>
// Cleaned: operator
// Address: 0x083ACA20


/* std::istream& dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::istream&,
   dice::ref2::BaseVector3<unsigned int, dice::ref2::VectorTraits3<unsigned int> >&) */

istream * dice::ref2::operator>>(istream *param_1,BaseVector3 *param_2)

{
  istream *piVar1;
  char *pcVar2;
  char *pcVar3;
  uint local_18;
  char local_11;
  
  pcVar3 = &local_11;
  pcVar2 = pcVar3;
  piVar1 = (istream *)std::istream::operator>>(param_1,&local_18);
  std::operator>>(piVar1,pcVar2);
  *(uint *)param_2 = local_18;
  piVar1 = (istream *)std::istream::operator>>(param_1,&local_18);
  std::operator>>(piVar1,pcVar3);
  *(uint *)(param_2 + 4) = local_18;
  std::istream::operator>>(param_1,&local_18);
  *(uint *)(param_2 + 8) = local_18;
  return param_1;
}

