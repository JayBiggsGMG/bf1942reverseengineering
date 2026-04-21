// Original: getStrategyHeat
// Cleaned: getStrategyHeat
// Address: 0x0863D610


/* dice::bf::ai::SAI::getStrategyHeat(unsigned int) */

uint dice::bf::ai::SAI::getStrategyHeat(uint param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_stack_00000008;
  uint in_stack_0000000c;
  
  if (in_stack_0000000c <
      (uint)((*(int *)(in_stack_00000008 + 0xf8) - *(int *)(in_stack_00000008 + 0xf4) >> 2) *
            -0x33333333)) {
    puVar2 = (undefined4 *)(in_stack_0000000c * 0x14 + *(int *)(in_stack_00000008 + 0xf4));
    uVar1 = puVar2[1];
    *(undefined4 *)param_1 = *puVar2;
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  else {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}

