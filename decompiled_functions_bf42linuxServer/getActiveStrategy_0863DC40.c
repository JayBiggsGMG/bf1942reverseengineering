// Original: getActiveStrategy
// Cleaned: getActiveStrategy
// Address: 0x0863DC40


/* dice::bf::ai::SAI::getActiveStrategy(float&, float&, float&) */

float __thiscall
dice::bf::ai::SAI::getActiveStrategy(SAI *this,float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  
  pfVar1 = *(float **)(this + 0x100);
  if (pfVar1 == *(float **)(this + 0xf8)) {
    *param_1 = 0.0;
    *param_2 = 0.0;
    *param_3 = 0.0;
  }
  else {
    *param_1 = *pfVar1;
    *param_2 = pfVar1[1];
    *param_3 = pfVar1[2];
  }
  return pfVar1[4];
}

