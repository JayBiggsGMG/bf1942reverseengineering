// Original: CustomCurve
// Cleaned: CustomCurve
// Address: 0x0865B980


/* dice::bf::ai::CustomCurve::CustomCurve(dice::bf::ai::CustomCurve const&) */

void __thiscall dice::bf::ai::CustomCurve::CustomCurve(CustomCurve *this,CustomCurve *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x14) = uVar1;
  init(this,(EVP_PKEY_CTX *)param_1);
  return;
}

