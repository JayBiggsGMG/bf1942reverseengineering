/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::UrgencyMerger::getActiveUrgency
 * Entry: 00707010
 * Naming: semantic
 */


/* dice::bf::ai::UrgencyMerger::getActiveUrgency(dice::bf::ai::Bot*) */

undefined8 dice::bf::ai::UrgencyMerger::getActiveUrgency(Bot *param_1)

{
  undefined8 uVar1;
  
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
  }
  return uVar1;
}


