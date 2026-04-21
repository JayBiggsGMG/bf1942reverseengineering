/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::getBotVitals
 * Entry: 007382a0
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::getBotVitals(unsigned int) */

undefined8 dice::bf::ai::SmartFunctionContainer::getBotVitals(uint param_1)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*IBotManager::instance + 0x18))();
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0xbc))();
  }
  return uVar1;
}


