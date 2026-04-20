/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::updateLost
 * Entry: 0024f520
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::updateLost() */

void __thiscall dice::ref2::rend::DX8BlockCluster::updateLost(DX8BlockCluster *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  this[0x81] = (DX8BlockCluster)0x0;
  if (this[0x80] != (DX8BlockCluster)0x0) {
    uVar1 = *(uint *)(this + 0x40);
    for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
      iVar2 = (**(code **)(**(int **)(*(int *)(this + 0x3c) + iVar3) + 0x30))();
      if (iVar2 == 0) {
        this[0x81] = (DX8BlockCluster)0x1;
        return;
      }
      iVar3 = iVar3 + 4;
    }
    uVar1 = *(uint *)(this + 0x4c);
    iVar3 = 0;
    for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
      iVar2 = (**(code **)(**(int **)(*(int *)(this + 0x48) + iVar3) + 0x44))();
      if (iVar2 == 0) {
        this[0x81] = (DX8BlockCluster)0x1;
        return;
      }
      iVar3 = iVar3 + 4;
    }
  }
  return;
}


