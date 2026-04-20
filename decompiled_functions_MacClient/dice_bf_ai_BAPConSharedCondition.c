/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConSharedCondition::BAPConSharedCondition
 * Entry: 006f021c
 * Naming: semantic
 */


/* dice::bf::ai::BAPConSharedCondition::BAPConSharedCondition(dice::bf::ai::BAPCondition*) */

void __thiscall
dice::bf::ai::BAPConSharedCondition::BAPConSharedCondition
          (BAPConSharedCondition *this,BAPCondition *param_1)

{
  undefined1 *puVar1;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR_evaluate_00944d20;
  puVar1 = operator_new(8);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 4) = 1;
  }
  *(undefined1 **)(this + 8) = puVar1;
  *(BAPCondition **)(this + 0xc) = param_1;
  *(BAPConSharedCondition **)(param_1 + 4) = this;
  return;
}


