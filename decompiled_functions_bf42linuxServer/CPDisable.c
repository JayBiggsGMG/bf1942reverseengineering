// Original: CPDisable
// Cleaned: CPDisable
// Address: 0x0828B270


/* dice::ref2::world::ControlPoint::CPDisable() */

void __thiscall dice::ref2::world::ControlPoint::CPDisable(ControlPoint *this)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *local_1c;
  
  if (this[0x178] == (ControlPoint)0x0) {
    CPDisabled();
  }
  else {
    iVar1 = *(int *)(this + 0x164);
    this[0x178] = (ControlPoint)0x0;
    if (*(int *)(iVar1 + 0x208) != -1) {
      iVar1 = bf::getBFSpawnPointManager();
      puVar2 = (undefined4 *)bf::BFSpawnPointManager::getSpawnGroup(iVar1);
      if ((puVar2 != (undefined4 *)0x0) && (*(char *)((int)puVar2 + 0x15) == '\x01')) {
        *puVar2 = 0;
      }
      iVar1 = *(int *)(this + 0x164);
    }
    if (*(int *)(iVar1 + 0x20c) != -1) {
      iVar1 = bf::getBFSpawnPointManager();
      puVar2 = (undefined4 *)bf::BFSpawnPointManager::getSpawnGroup(iVar1);
      if ((puVar2 != (undefined4 *)0x0) && (*(char *)((int)puVar2 + 0x15) == '\x01')) {
        *puVar2 = 0;
      }
      iVar1 = *(int *)(this + 0x164);
    }
    if (*(int *)(iVar1 + 0x210) != -1) {
      uVar3 = bf::getBFSpawnPointManager();
      piVar4 = (int *)bf::BFSpawnPointManager::getObjectSpawner(uVar3);
      if ((piVar4 != (int *)0x0) && (local_1c = *(int **)*piVar4, local_1c != (int *)*piVar4)) {
        do {
          ObjectSpawner::setTeam((ObjectSpawner *)local_1c[2],*(int *)(this + 0x174));
          ObjectSpawner::setActive((ObjectSpawner *)local_1c[2],false);
          local_1c = (int *)*local_1c;
        } while (local_1c != (int *)*piVar4);
      }
    }
  }
  return;
}

