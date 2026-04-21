/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::SmartFunctionContainer::getBotGoalPosition
 * Entry: 00737ff4
 * Naming: semantic
 */


/* dice::bf::ai::SmartFunctionContainer::getBotGoalPosition(unsigned int) */

void dice::bf::ai::SmartFunctionContainer::getBotGoalPosition(uint param_1)

{
  int *piVar1;
  char cVar2;
  undefined8 in_r5;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  piVar1 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance,in_r5);
  if (piVar1 == (int *)0x0) {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x40))();
    local_24 = 0.0;
    local_20 = 0.0;
    local_1c = 0.0;
    cVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,&local_30);
    if (cVar2 != '\0') {
      local_24 = local_30;
      local_20 = local_2c;
      local_1c = local_28;
    }
    *(float *)param_1 = local_24;
    *(float *)(param_1 + 4) = local_20;
    *(float *)(param_1 + 8) = local_1c;
  }
  return;
}


