// Original: getParameters
// Cleaned: getParameters
// Address: 0x08612860


/* dice::bf::ai::Vehicle::getParameters(float&, float&, float&) */

undefined4 __thiscall
dice::bf::ai::Vehicle::getParameters(Vehicle *this,float *param_1,float *param_2,float *param_3)

{
  *param_1 = *(float *)(this + 0xc4b0);
  *param_2 = *(float *)(this + 0xc4ac);
  *param_3 = *(float *)(this + 0xc4b4);
  return 1;
}

