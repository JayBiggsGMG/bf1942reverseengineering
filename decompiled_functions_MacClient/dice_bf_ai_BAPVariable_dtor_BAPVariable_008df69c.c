/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<int>::~BAPVariable
 * Entry: 008df69c
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<int>::~BAPVariable() */

void __thiscall dice::bf::ai::BAPVariable<int>::~BAPVariable(BAPVariable<int> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_00972578;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_00972588;
  return;
}


