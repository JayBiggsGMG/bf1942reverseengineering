// Original: ~BAPVariable
// Cleaned: BAPVariable
// Address: 0x0859DB80


/* dice::bf::ai::BAPVariable<float>::~BAPVariable() */

void __thiscall dice::bf::ai::BAPVariable<float>::~BAPVariable(BAPVariable<float> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_0870ddb8;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_0870de58;
  return;
}

