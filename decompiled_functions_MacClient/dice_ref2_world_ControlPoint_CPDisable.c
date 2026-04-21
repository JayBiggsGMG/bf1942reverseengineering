/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::CPDisable
 * Entry: 000e31c8
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::CPDisable() */

void __thiscall dice::ref2::world::ControlPoint::CPDisable(ControlPoint *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  BFSpawnPointManager *this_00;
  
  if (this[0x180] == (ControlPoint)0x0) {
    CPDisabled();
  }
  else {
    this[0x180] = (ControlPoint)0x0;
    if (*(int *)(*(int *)(this + 0x16c) + 0x260) != -1) {
      iVar3 = bf::getBFSpawnPointManager();
      puVar4 = (undefined4 *)bf::BFSpawnPointManager::getSpawnGroup(iVar3);
      if ((puVar4 != (undefined4 *)0x0) && (*(char *)((int)puVar4 + 0x1d) == '\x01')) {
        *puVar4 = 0;
      }
    }
    if (*(int *)(*(int *)(this + 0x16c) + 0x264) != -1) {
      iVar3 = bf::getBFSpawnPointManager();
      puVar4 = (undefined4 *)bf::BFSpawnPointManager::getSpawnGroup(iVar3);
      if ((puVar4 != (undefined4 *)0x0) && (*(char *)((int)puVar4 + 0x1d) == '\x01')) {
        *puVar4 = 0;
      }
    }
    uVar1 = *(uint *)(*(int *)(this + 0x16c) + 0x268);
    if (uVar1 != 0xffffffff) {
      this_00 = (BFSpawnPointManager *)bf::getBFSpawnPointManager();
      iVar3 = bf::BFSpawnPointManager::getObjectSpawner(this_00,uVar1);
      if (iVar3 != 0) {
        for (iVar2 = *(int *)(iVar3 + 8); iVar2 != iVar3 + 4; iVar2 = *(int *)(iVar2 + 4)) {
          ObjectSpawner::setTeam(*(ObjectSpawner **)(iVar2 + 8),*(int *)(this + 0x17c));
          ObjectSpawner::setActive(*(ObjectSpawner **)(iVar2 + 8),0);
        }
      }
    }
  }
  return;
}


