// Original: operator=
// Cleaned: operator
// Address: 0x0865B9B0


/* dice::bf::ai::CustomCurve::TEMPNAMEPLACEHOLDERVALUE(dice::bf::ai::CustomCurve const&) */

CustomCurve * __thiscall
dice::bf::ai::CustomCurve::operator=(CustomCurve *this,CustomCurve *param_1)

{
  CustomCurve *in_stack_0000000c;
  EVP_PKEY_CTX *in_stack_ffffffd8;
  
  if (param_1 != in_stack_0000000c) {
    if (*(void **)(param_1 + 4) != (void *)0x0) {
      operator_delete__(*(void **)(param_1 + 4));
    }
    *(undefined4 *)param_1 = *(undefined4 *)in_stack_0000000c;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(in_stack_0000000c + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(in_stack_0000000c + 0x10);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(in_stack_0000000c + 0x14);
    *(undefined4 *)(param_1 + 4) = 0;
    init(param_1,in_stack_ffffffd8);
  }
  CustomCurve(this,param_1);
  return this;
}

