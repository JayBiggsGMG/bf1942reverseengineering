/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<float>::~BAPVariable
 * Entry: 008df564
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
  return;
}


