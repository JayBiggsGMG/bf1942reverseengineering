/*
 * Program: BF1942_r.exe
 * Function: FUN_00736b2d
 * Entry: 00736b2d
 * Naming: address-based
 */


void FUN_00736b2d(float param_1)

{
  float *pfVar1;
  complex<float> *in_ECX;
  complex<float> local_14 [8];
  complex<float> local_c [8];
  
  if (0.0 <= param_1) {
    std::pow(in_ECX,&param_1);
  }
  else {
    pfVar1 = (float *)std::operator-(local_c);
    std::pow(local_14,pfVar1);
    std::operator-(in_ECX);
  }
  return;
}


