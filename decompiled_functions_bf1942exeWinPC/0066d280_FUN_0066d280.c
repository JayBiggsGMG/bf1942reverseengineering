// Function: FUN_0066d280
// Address: 0066d280


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

complex<float> * __thiscall FUN_0066d280(complex<float> *param_1,float param_2)

{
  float *pfVar1;
  complex<float> local_10 [8];
  complex<float> local_8 [8];
  
  if (param_2 < _DAT_008c41ac) {
    pfVar1 = (float *)std::operator-(local_10);
    std::pow(local_8,pfVar1);
    std::operator-(param_1);
    return param_1;
  }
  std::pow(param_1,&param_2);
  return param_1;
}


