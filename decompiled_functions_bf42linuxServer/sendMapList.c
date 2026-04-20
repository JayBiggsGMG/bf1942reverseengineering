// Original: sendMapList
// Cleaned: sendMapList
// Address: 0x0813B3D0


/* dice::bf::GameServer::sendMapList(int) */

undefined4 __thiscall dice::bf::GameServer::sendMapList(GameServer *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined **local_8c [31];
  
  iVar1 = getClient((int)this);
  if (iVar1 != 0) {
    piVar2 = (int *)Setup::getMapList(setup);
    piVar3 = *(int **)*piVar2;
    piVar2 = (int *)*piVar2;
    if (piVar3 != piVar2) {
      do {
        MapEvent::MapEvent((MapEvent *)local_8c,1,piVar3 + 2,piVar3[3],piVar3 + 4,param_1);
        param_1 = (int)local_8c;
        GameEventManager::addEvent(*(GameEventManager **)(iVar1 + 0x20),(StreamableEvent *)local_8c)
        ;
        local_8c[0] = &PTR___cxa_pure_virtual_086c85f0;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != piVar2);
    }
  }
  return 1;
}

