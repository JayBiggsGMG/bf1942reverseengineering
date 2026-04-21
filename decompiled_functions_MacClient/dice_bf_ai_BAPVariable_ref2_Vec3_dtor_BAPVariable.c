/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<dice::ref2::Vec3>::~BAPVariable
 * Entry: 008e001c
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<dice::ref2::Vec3>::~BAPVariable() */

void __thiscall
dice::bf::ai::BAPVariable<dice::ref2::Vec3>::~BAPVariable(BAPVariable<dice::ref2::Vec3> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_009725b0;
  if (*(void **)(this + 0x14) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x14));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_00972588;
  return;
}


