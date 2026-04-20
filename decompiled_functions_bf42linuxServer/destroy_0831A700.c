// Original: destroy
// Cleaned: destroy
// Address: 0x0831A700


/* dice::ref2::world::ObjectSpawner::destroy() */

void __thiscall dice::ref2::world::ObjectSpawner::destroy(ObjectSpawner *this)

{
  int *piVar1;
  int *piVar2;
  BFSpawnPointManager *this_00;
  int *piVar3;
  int iVar4;
  uint uVar5;
  ObjectSpawner *pOVar6;
  
  (**(code **)(*objectManager + 0xa8))(objectManager,this);
  if (*(int *)(this + 0x10c) != -1) {
    pOVar6 = this;
    this_00 = (BFSpawnPointManager *)bf::getBFSpawnPointManager();
    bf::BFSpawnPointManager::removeObjectSpawner(this_00,pOVar6);
  }
  pOVar6 = this + 0x110;
  iVar4 = *(int *)(this + 0x110);
  for (uVar5 = 0; uVar5 < (uint)(*(int *)(this + 0x114) - iVar4 >> 2); uVar5 = uVar5 + 1) {
    piVar3 = (int *)(uVar5 * 4 + *(int *)(this + 0x110));
    if (*piVar3 != -1) {
      iVar4 = (**(code **)(*objectManager + 0x20))(objectManager,*piVar3,piVar3,piVar3);
      if ((iVar4 != 0) && (piVar3 = *(int **)(iVar4 + 0x60), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0xd4))(piVar3);
      }
      iVar4 = *(int *)(this + 0x110);
    }
  }
  piVar3 = (int *)(**(code **)(*objectManager + 0x20))
                            (objectManager,*(undefined4 *)(this + 0x11c),pOVar6,pOVar6);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,IID_ICompositeObject,uVar5,uVar5);
    while (piVar2 = piVar3, piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerControlObject,pOVar6,pOVar6);
      if (piVar3 != (int *)0x0) goto LAB_0831a81b;
      piVar1 = (int *)piVar2[0x14];
      piVar3 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar2,piVar2);
      }
    }
    piVar3 = (int *)0x0;
LAB_0831a81b:
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x8c))(piVar3,0,pOVar6,pOVar6);
    }
  }
  return;
}

