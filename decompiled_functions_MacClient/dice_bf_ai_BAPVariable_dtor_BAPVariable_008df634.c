/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<unsigned_int>::~BAPVariable
 * Entry: 008df634
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<unsigned int>::~BAPVariable() */

void __thiscall
dice::bf::ai::BAPVariable<unsigned_int>::~BAPVariable(BAPVariable<unsigned_int> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_00972530;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_00972588;
  return;
}


