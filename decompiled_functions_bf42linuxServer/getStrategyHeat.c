// Original: getStrategyHeat
// Cleaned: getStrategyHeat
// Address: 0x0851E5E0


/* dice::bf::ai::SmartFunctionContainer::getStrategyHeat(unsigned int, int) */

uint dice::bf::ai::SmartFunctionContainer::getStrategyHeat(uint param_1,int param_2)

{
  int *piVar1;
  undefined4 in_stack_0000000c;
  undefined4 local_154;
  undefined4 local_150;
  
  piVar1 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance);
  if (piVar1 == (int *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    (**(code **)(*piVar1 + 100))(&local_154,piVar1,in_stack_0000000c,piVar1);
    *(undefined4 *)(param_1 + 4) = local_150;
    *(undefined4 *)param_1 = local_154;
  }
  return param_1;
}

