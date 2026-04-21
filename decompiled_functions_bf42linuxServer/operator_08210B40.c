// Original: operator>>
// Cleaned: operator
// Address: 0x08210B40


/* std::istream& dice::ref2::TEMPNAMEPLACEHOLDERVALUE(std::istream&, dice::ref2::BaseVector4<float,
   dice::ref2::VectorTraits4<float> >&) */

istream * dice::ref2::operator>>(istream *param_1,BaseVector4 *param_2)

{
  istream *piVar1;
  char *pcVar2;
  char *pcVar3;
  float local_18;
  char local_11;
  
  pcVar3 = &local_11;
  pcVar2 = pcVar3;
  piVar1 = (istream *)std::istream::operator>>(param_1,&local_18);
  std::operator>>(piVar1,pcVar2);
  *(float *)param_2 = local_18;
  pcVar2 = pcVar3;
  piVar1 = (istream *)std::istream::operator>>(param_1,&local_18);
  std::operator>>(piVar1,pcVar2);
  *(float *)(param_2 + 4) = local_18;
  piVar1 = (istream *)std::istream::operator>>(param_1,&local_18);
  std::operator>>(piVar1,pcVar3);
  *(float *)(param_2 + 8) = local_18;
  std::istream::operator>>(param_1,&local_18);
  *(float *)(param_2 + 0xc) = local_18;
  return param_1;
}

