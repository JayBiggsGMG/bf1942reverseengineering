/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPoint::CPEnable
 * Entry: 000e3098
 * Naming: semantic
 */


/* dice::ref2::world::ControlPoint::CPEnable() */

void __thiscall dice::ref2::world::ControlPoint::CPEnable(ControlPoint *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  BFSpawnPointManager *this_00;
  
  if (this[0x180] == (ControlPoint)0x1) {
    CPEnabled();
  }
  else {
    this[0x180] = (ControlPoint)0x1;
    if (*(int *)(*(int *)(this + 0x16c) + 0x260) != -1) {
      if ((*(int *)(*(int *)(this + 0x16c) + 0x264) == -1) || (*(int *)(this + 0x17c) == 1)) {
        iVar3 = bf::getBFSpawnPointManager();
        puVar4 = (undefined4 *)bf::BFSpawnPointManager::getSpawnGroup(iVar3);
        if (puVar4 != (undefined4 *)0x0) {
          if (*(char *)((int)puVar4 + 0x1d) == '\x01') {
            *puVar4 = *(undefined4 *)(this + 0x17c);
          }
        }
      }
      else if (*(int *)(this + 0x17c) == 2) {
        iVar3 = bf::getBFSpawnPointManager();
        puVar4 = (undefined4 *)bf::BFSpawnPointManager::getSpawnGroup(iVar3);
        if (puVar4 != (undefined4 *)0x0) {
          if (*(char *)((int)puVar4 + 0x1d) == '\x01') {
            *puVar4 = *(undefined4 *)(this + 0x17c);
          }
        }
      }
    }
    uVar1 = *(uint *)(*(int *)(this + 0x16c) + 0x268);
    if (uVar1 != 0xffffffff) {
      this_00 = (BFSpawnPointManager *)bf::getBFSpawnPointManager();
      iVar3 = bf::BFSpawnPointManager::getObjectSpawner(this_00,uVar1);
      if (iVar3 != 0) {
        for (iVar2 = *(int *)(iVar3 + 8); iVar2 != iVar3 + 4; iVar2 = *(int *)(iVar2 + 4)) {
          ObjectSpawner::setTeam(*(ObjectSpawner **)(iVar2 + 8),*(int *)(this + 0x17c));
          ObjectSpawner::setActive(*(ObjectSpawner **)(iVar2 + 8),1);
        }
      }
    }
  }
  return;
}


