// Original: CPEnable
// Cleaned: CPEnable
// Address: 0x0828B150


/* dice::ref2::world::ControlPoint::CPEnable() */

void __thiscall dice::ref2::world::ControlPoint::CPEnable(ControlPoint *this)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *local_1c;
  
  if (this[0x178] == (ControlPoint)0x1) {
    CPEnabled();
  }
  else {
    iVar3 = *(int *)(this + 0x164);
    this[0x178] = (ControlPoint)0x1;
    if ((*(int *)(iVar3 + 0x208) != -1) &&
       (((*(int *)(iVar3 + 0x20c) == -1 || (*(int *)(this + 0x174) == 1)) ||
        (*(int *)(this + 0x174) == 2)))) {
      iVar3 = bf::getBFSpawnPointManager();
      puVar4 = (undefined4 *)bf::BFSpawnPointManager::getSpawnGroup(iVar3);
      if ((puVar4 != (undefined4 *)0x0) && (*(char *)((int)puVar4 + 0x15) == '\x01')) {
        *puVar4 = *(undefined4 *)(this + 0x174);
      }
      iVar3 = *(int *)(this + 0x164);
    }
    if (*(int *)(iVar3 + 0x210) != -1) {
      uVar1 = bf::getBFSpawnPointManager();
      piVar2 = (int *)bf::BFSpawnPointManager::getObjectSpawner(uVar1);
      if ((piVar2 != (int *)0x0) && (local_1c = *(int **)*piVar2, local_1c != (int *)*piVar2)) {
        do {
          ObjectSpawner::setTeam((ObjectSpawner *)local_1c[2],*(int *)(this + 0x174));
          ObjectSpawner::setActive((ObjectSpawner *)local_1c[2],true);
          local_1c = (int *)*local_1c;
        } while (local_1c != (int *)*piVar2);
      }
    }
  }
  return;
}

