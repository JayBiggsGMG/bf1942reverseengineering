/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPConSharedCondition::evaluate
 * Entry: 006f068c
 * Naming: semantic
 */


/* dice::bf::ai::BAPConSharedCondition::evaluate(dice::bf::ai::Bot*) */

undefined1 dice::bf::ai::BAPConSharedCondition::evaluate(Bot *param_1)

{
  undefined1 uVar1;
  
  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
    uVar1 = **(undefined1 **)(param_1 + 8);
  }
  else {
    uVar1 = (**(code **)**(undefined4 **)(param_1 + 0xc))();
    **(undefined1 **)(param_1 + 8) = uVar1;
    uVar1 = **(undefined1 **)(param_1 + 8);
  }
  return uVar1;
}


