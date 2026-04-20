/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<__bool8>::~BAPVariable
 * Entry: 008e0084
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<__bool8>::~BAPVariable() */

void __thiscall dice::bf::ai::BAPVariable<__bool8>::~BAPVariable(BAPVariable<__bool8> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_009725c0;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_00972588;
  return;
}


