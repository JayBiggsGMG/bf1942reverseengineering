/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SAI::getStrategyHeat
 * Entry: 00627d10
 * Naming: semantic
 */


/* dice::bf::ai::SAI::getStrategyHeat(unsigned int) */

void dice::bf::ai::SAI::getStrategyHeat(uint param_1)

{
  int in_r4;
  uint in_r5;
  
  if (in_r5 < *(uint *)(in_r4 + 0x118)) {
    *(undefined8 *)param_1 = *(undefined8 *)(*(int *)(in_r4 + 0x114) + in_r5 * 0x14);
  }
  else {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
  }
  return;
}


