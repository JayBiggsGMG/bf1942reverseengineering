/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectSpawner::destroy
 * Entry: 00150d6c
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00150e54) */
/* dice::ref2::world::ObjectSpawner::destroy() */

void __thiscall dice::ref2::world::ObjectSpawner::destroy(ObjectSpawner *this)

{
  BFSpawnPointManager *this_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  (**(code **)(*objectManager + 0xa8))(objectManager,this);
  if (*(int *)(this + 0x114) != -1) {
    this_00 = (BFSpawnPointManager *)bf::getBFSpawnPointManager();
    bf::BFSpawnPointManager::removeObjectSpawner(this_00,this);
  }
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(this + 0x11c); uVar4 = uVar4 + 1) {
    if (((*(int *)(*(int *)(this + 0x118) + iVar5) != -1) &&
        (iVar1 = (**(code **)(*objectManager + 0x20))(), iVar1 != 0)) &&
       (*(int **)(iVar1 + 0x60) != (int *)0x0)) {
      (**(code **)(**(int **)(iVar1 + 0x60) + 0xd4))();
    }
    iVar5 = iVar5 + 4;
  }
  piVar2 = (int *)(**(code **)(*objectManager + 0x20))(objectManager,*(undefined4 *)(this + 0x124));
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    while (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c4c5);
      if (piVar3 != (int *)0x0) goto LAB_00150ee4;
      piVar2 = (int *)piVar2[0x14];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar3 = (int *)0x0;
LAB_00150ee4:
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x8c))(piVar3,0);
    }
  }
  return;
}


