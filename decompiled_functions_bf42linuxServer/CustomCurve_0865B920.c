// Original: CustomCurve
// Cleaned: CustomCurve
// Address: 0x0865B920


/* dice::bf::ai::CustomCurve::CustomCurve(float (*)(float), float, float, float) */

void __thiscall
dice::bf::ai::CustomCurve::CustomCurve
          (CustomCurve *this,_func_float_float *param_1,float param_2,float param_3,float param_4)

{
  *(_func_float_float **)this = param_1;
  *(float *)(this + 0xc) = param_2;
  *(float *)(this + 0x10) = param_3;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0x14) = param_4;
  init(this,(EVP_PKEY_CTX *)param_1);
  return;
}

