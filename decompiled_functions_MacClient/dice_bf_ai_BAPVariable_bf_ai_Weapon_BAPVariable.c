/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::BAPVariable
 * Entry: 008df320
 * Naming: semantic
 */


/* dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::BAPVariable(dice::bf::ai::BAPContext*,
   dice::bf::ai::Weapon* const&, char*) */

void __thiscall
dice::bf::ai::BAPVariable<dice::bf::ai::Weapon*>::BAPVariable
          (BAPVariable<dice::bf::ai::Weapon*> *this,BAPContext *param_1,Weapon **param_2,
          char *param_3)

{
  Weapon *pWVar1;
  
  pWVar1 = *param_2;
  *(undefined ***)this = &PTR__BAPVariable_00972540;
  *(BAPContext **)(this + 4) = param_1;
  *(Weapon **)(this + 8) = pWVar1;
  *(char **)(this + 0xc) = param_3;
  return;
}


