// Original: operator>>
// Cleaned: operator
// Address: 0x081940E0


/* std::istream& dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::BaseVector2<float,
   dice::ref2::VectorTraits2<float> >&) */

istream * dice::ref2::operator>>(istream *param_1,BaseVector2 *param_2)

{
  istream *piVar1;
  char *pcVar2;
  float local_18;
  char local_11;
  
  pcVar2 = &local_11;
  piVar1 = (istream *)std::istream::operator>>(param_1,&local_18);
  std::operator>>(piVar1,pcVar2);
  *(float *)param_2 = local_18;
  std::istream::operator>>(param_1,&local_18);
  *(float *)(param_2 + 4) = local_18;
  return param_1;
}

