/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::setBotChangedVehicle
 * Entry: 007184b4
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::setBotChangedVehicle(int, dice::bf::ai::IAIObject*) */

void __thiscall
dice::bf::ai::BotManager::setBotChangedVehicle(BotManager *this,int param_1,IAIObject *param_2)

{
  int *piVar3;
  uint uVar4;
  AIObjectPhysical *this_00;
  int iVar5;
  char cVar6;
  undefined8 uVar1;
  undefined8 uVar2;
  
  piVar3 = (int *)(**(code **)(*(int *)this + 0x1c))(this,param_1);
  if (piVar3 != (int *)0x0) {
    if (param_2 != (IAIObject *)0x0) {
      uVar4 = (**(code **)(*(int *)param_2 + 0xc0))(param_2);
      if ((uVar4 & 2) == 2) {
        this_00 = (AIObjectPhysical *)(**(code **)(*(int *)param_2 + 0x98))(param_2,1);
        iVar5 = (**(code **)(*(int *)param_2 + 0x28))(param_2);
        AIObjectPhysical::enablePhysics(this_00,iVar5);
      }
    }
    cVar6 = (**(code **)(*piVar3 + 0x158))(piVar3);
    if (cVar6 == '\0') {
      cVar6 = (**(code **)(*piVar3 + 0xbc))(piVar3);
      if (cVar6 == '\0') {
        (**(code **)(*piVar3 + 0x30))(piVar3,0);
        (**(code **)(*piVar3 + 0x34))(piVar3);
        (**(code **)(*piVar3 + 0x5c))(piVar3);
        cVar6 = (**(code **)(**(int **)(this + 0x78) + 0x2c))();
        if (cVar6 != '\0') {
          uVar1 = (**(code **)(*piVar3 + 0xe0))(piVar3);
          uVar2 = (**(code **)(*piVar3 + 0xd8))(piVar3);
          piVar3 = (int *)(**(code **)(**(int **)(this + 0x78) + 0x30))
                                    (*(int **)(this + 0x78),uVar2);
          (**(code **)(*piVar3 + 0x40))(piVar3,uVar1);
        }
      }
    }
  }
  return;
}


