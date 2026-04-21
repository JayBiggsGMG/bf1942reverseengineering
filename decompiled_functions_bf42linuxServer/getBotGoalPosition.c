// Original: getBotGoalPosition
// Cleaned: getBotGoalPosition
// Address: 0x0851DF80


/* dice::bf::ai::SmartFunctionContainer::getBotGoalPosition(unsigned int) */

uint dice::bf::ai::SmartFunctionContainer::getBotGoalPosition(uint param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  piVar2 = (int *)(**(code **)(*IBotManager::instance + 0x18))(IBotManager::instance);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x40))(piVar2);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    cVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,&local_1c);
    if (cVar1 != '\0') {
      local_2c = local_1c;
      local_28 = local_18;
      local_24 = local_14;
    }
    *(undefined4 *)param_1 = local_2c;
    *(undefined4 *)(param_1 + 4) = local_28;
    *(undefined4 *)(param_1 + 8) = local_24;
  }
  return param_1;
}

