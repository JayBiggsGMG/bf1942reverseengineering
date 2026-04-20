/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::setBotIsDead
 * Entry: 0071865c
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::setBotIsDead(int) */

void dice::bf::ai::BotManager::setBotIsDead(int param_1)

{
  int *piVar3;
  char cVar4;
  undefined8 uVar1;
  undefined8 uVar2;
  
  piVar3 = (int *)(**(code **)(*(int *)param_1 + 0x1c))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x15c))(piVar3,1);
    cVar4 = (**(code **)(**(int **)(param_1 + 0x78) + 0x2c))();
    if (cVar4 != '\0') {
      uVar1 = (**(code **)(*piVar3 + 0xe0))(piVar3);
      uVar2 = (**(code **)(*piVar3 + 0xd8))(piVar3);
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x78) + 0x30))
                                (*(int **)(param_1 + 0x78),uVar2);
      (**(code **)(*piVar3 + 0x10))(piVar3,uVar1);
    }
  }
  return;
}


