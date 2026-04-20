/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::getStrategyHeat
 * Entry: 00738844
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::getStrategyHeat(unsigned int, int) */

void dice::bf::ai::SmartFunctionContainer::getStrategyHeat(uint param_1,int param_2)

{
  int *piVar1;
  undefined8 in_r5;
  undefined8 in_r6;
  
  piVar1 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,in_r6);
  if (piVar1 == (int *)0x0) {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
  }
  else {
    (**(code **)(*piVar1 + 100))(param_1,piVar1,in_r5);
  }
  return;
}


