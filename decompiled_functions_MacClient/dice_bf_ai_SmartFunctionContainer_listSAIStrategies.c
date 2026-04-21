/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::listSAIStrategies
 * Entry: 007388e0
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::listSAIStrategies(int) */

void dice::bf::ai::SmartFunctionContainer::listSAIStrategies(int param_1)

{
  int *piVar1;
  undefined8 in_r5;
  
  piVar1 = (int *)(**(code **)(*IAIMain::instance + 0x30))(IAIMain::instance,in_r5);
  if (piVar1 == (int *)0x0) {
    std::string::string((string *)param_1,"0");
  }
  else {
    (**(code **)(*piVar1 + 0x68))(param_1,piVar1);
  }
  return;
}


