// Original: setBotChangedVehicle
// Cleaned: setBotChangedVehicle
// Address: 0x084A3210


/* dice::bf::ai::BotManager::setBotChangedVehicle(int, dice::bf::ai::IAIObject*) */

void __thiscall
dice::bf::ai::BotManager::setBotChangedVehicle(BotManager *this,int param_1,IAIObject *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  AIObjectPhysical *this_00;
  int iVar6;
  
  piVar2 = (int *)(**(code **)(*(int *)this + 0x1c))(this,param_1);
  if (piVar2 != (int *)0x0) {
    if (param_2 != (IAIObject *)0x0) {
      uVar3 = (**(code **)(*(int *)param_2 + 0xc0))(param_2);
      uVar3 = uVar3 >> 1 & 1;
      if ((char)uVar3 != '\0') {
        this_00 = (AIObjectPhysical *)(**(code **)(*(int *)param_2 + 0x98))(param_2,1,uVar3,uVar3);
        iVar6 = (**(code **)(*(int *)param_2 + 0x28))(param_2);
        AIObjectPhysical::enablePhysics(this_00,iVar6);
      }
    }
    cVar1 = (**(code **)(*piVar2 + 0x158))(piVar2);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*piVar2 + 0xbc))(piVar2);
      if (cVar1 == '\0') {
        (**(code **)(*piVar2 + 0x30))(piVar2,0,param_2,param_2);
        (**(code **)(*piVar2 + 0x34))(piVar2);
        (**(code **)(*piVar2 + 0x5c))(piVar2);
        cVar1 = (**(code **)(**(int **)(this + 0x48) + 0x2c))(*(int **)(this + 0x48));
        if (cVar1 != '\0') {
          iVar6 = **(int **)(this + 0x48);
          uVar4 = (**(code **)(*piVar2 + 0xd8))(piVar2);
          piVar5 = (int *)(**(code **)(iVar6 + 0x30))(*(undefined4 *)(this + 0x48),uVar4);
          iVar6 = *piVar5;
          uVar4 = (**(code **)(*piVar2 + 0xe0))(piVar2);
          (**(code **)(iVar6 + 0x40))(piVar5,uVar4);
        }
      }
    }
  }
  return;
}

