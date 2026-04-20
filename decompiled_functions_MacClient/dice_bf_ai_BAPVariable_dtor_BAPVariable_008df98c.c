/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<float>::~BAPVariable
 * Entry: 008df98c
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<float>::~BAPVariable() */

void __thiscall dice::bf::ai::BAPVariable<float>::~BAPVariable(BAPVariable<float> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_00972568;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_00972588;
  if (this != (BAPVariable<float> *)0x0) {
    if (s_pool == 0x10) {
      if (DAT_0097bfc0 == (BAPVariable<float> *)0x0) {
        DAT_0097bfc0 = this + -4;
        DAT_0097bfc4 = DAT_0097bfc0;
      }
      else {
        *(BAPVariable<float> **)DAT_0097bfc4 = this + -4;
        DAT_0097bfc4 = *(BAPVariable<float> **)DAT_0097bfc4;
      }
      *(int *)DAT_0097bfc4 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


