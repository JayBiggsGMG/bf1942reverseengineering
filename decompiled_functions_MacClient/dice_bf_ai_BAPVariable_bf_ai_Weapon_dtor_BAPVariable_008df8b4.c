/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::~BAPVariable
 * Entry: 008df8b4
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
  if (this != (BAPVariable<dice::bf::ai::Weapon*> *)0x0) {
    if (s_pool == 0x10) {
      if (DAT_0097bfa4 == (BAPVariable<dice::bf::ai::Weapon*> *)0x0) {
        DAT_0097bfa4 = this + -4;
        DAT_0097bfa8 = DAT_0097bfa4;
      }
      else {
        *(BAPVariable<dice::bf::ai::Weapon*> **)DAT_0097bfa8 = this + -4;
        DAT_0097bfa8 = *(BAPVariable<dice::bf::ai::Weapon*> **)DAT_0097bfa8;
      }
      *(int *)DAT_0097bfa8 = 0;
    }
    else {
      operator_delete(this);
    }
  }
  return;
}


