/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::sendMapList
 * Entry: 003e7a40
 * Naming: semantic
 */


/* dice::bf::GameServer::sendMapList(int) */

undefined8 dice::bf::GameServer::sendMapList(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *local_80 [32];
  
  iVar2 = getClient(param_1);
  if (iVar2 != 0) {
    iVar3 = Setup::getMapList(setup);
    for (iVar1 = *(int *)(iVar3 + 8); iVar1 != iVar3 + 4; iVar1 = *(int *)(iVar1 + 4)) {
      MapEvent::MapEvent((MapEvent *)local_80,1,iVar1 + 8,*(undefined4 *)(iVar1 + 0x14),iVar1 + 0x18
                        );
      GameEventManager::addEvent(*(GameEventManager **)(iVar2 + 0x20),(StreamableEvent *)local_80);
      local_80[0] = &DAT_0092abdc;
    }
  }
  return 1;
}


