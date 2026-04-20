/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::getBotSide
 * Entry: 00738240
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::getBotSide(unsigned int) */

undefined8 dice::bf::ai::SmartFunctionContainer::getBotSide(uint param_1)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*IBotManager::instance + 0x18))();
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0xd8))();
  }
  return uVar1;
}


