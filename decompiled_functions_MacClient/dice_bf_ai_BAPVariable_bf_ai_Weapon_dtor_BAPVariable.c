/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::~BAPVariable
 * Entry: 008df5cc
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::~BAPVariable() */

void __thiscall
dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::~BAPVariable
          (BAPVariable<dice::bf::ai::Weapon*> *this)

{
  *(undefined ***)this = &PTR__BAPVariable_00972540;
  if (*(void **)(this + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0xc));
  }
  *(undefined ***)this = &PTR__BotScriptVariable_00972588;
  return;
}


