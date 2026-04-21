/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::setBotIsAlive
 * Entry: 00718734
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::setBotIsAlive(int) */

void dice::bf::ai::BotManager::setBotIsAlive(int param_1)

{
  BotMain *this;
  char cVar6;
  ulonglong uVar1;
  undefined4 *puVar4;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  this = (BotMain *)(**(code **)(*(int *)param_1 + 0x1c))();
  if ((this != (BotMain *)0x0) && (cVar6 = (**(code **)(*(int *)this + 0x158))(), cVar6 != '\0')) {
    (**(code **)(*(int *)this + 0x15c))(this,0);
    (**(code **)(*(int *)this + 0x30))(this,0);
    (**(code **)(*(int *)this + 0x34))(this);
    uVar1 = (**(code **)(*(int *)this + 0xd0))(this);
    if (((uVar1 & 0xffff) == 0) ||
       (puVar4 = (undefined4 *)
                 (*informationManager + (int)(((uVar1 & 0xffff) - 1 & 0xffffffff) << 3)),
       (uVar1 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar4 + 1))) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)*puVar4;
    }
    if (piVar5 != (int *)0x0) {
      puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x1c))();
      local_18 = puVar4[2];
      local_1c = puVar4[1];
      local_20 = *puVar4;
      BotMain::setSpawnCoord(this,(Vec3 *)&local_20);
    }
    cVar6 = (**(code **)(**(int **)(param_1 + 0x78) + 0x2c))();
    if (cVar6 != '\0') {
      uVar2 = (**(code **)(*(int *)this + 0xe0))(this);
      uVar3 = (**(code **)(*(int *)this + 0xd8))(this);
      piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x78) + 0x30))
                                (*(int **)(param_1 + 0x78),uVar3);
      (**(code **)(*piVar5 + 0x14))(piVar5,uVar2);
    }
  }
  return;
}


