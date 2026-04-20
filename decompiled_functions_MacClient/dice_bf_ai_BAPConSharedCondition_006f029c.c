/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConSharedCondition::BAPConSharedCondition
 * Entry: 006f029c
 * Naming: semantic
 */


/* dice::bf::ai::BAPConSharedCondition::BAPConSharedCondition(dice::bf::ai::BAPConSharedCondition
   const&) */

void __thiscall
dice::bf::ai::BAPConSharedCondition::BAPConSharedCondition
          (BAPConSharedCondition *this,BAPConSharedCondition *param_1)

{
  int iVar1;
  
  *(undefined4 *)(this + 4) = 0;
  iVar1 = *(int *)(param_1 + 8);
  *(undefined ***)this = &PTR_evaluate_00944d20;
  *(int *)(this + 8) = iVar1;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  return;
}


