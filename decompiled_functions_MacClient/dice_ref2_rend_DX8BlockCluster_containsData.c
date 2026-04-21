/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::containsData
 * Entry: 0024f43c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::containsData() */

undefined8 __thiscall dice::ref2::rend::DX8BlockCluster::containsData(DX8BlockCluster *this)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar3 = 0;
  uVar1 = *(uint *)(this + 0x40);
  while( true ) {
    if (uVar1 <= uVar4) {
      uVar4 = 0;
      uVar1 = *(uint *)(this + 0x4c);
      iVar3 = 0;
      while( true ) {
        if (uVar1 <= uVar4) {
          return 1;
        }
        if ((*(int **)(*(int *)(this + 0x48) + iVar3) != (int *)0x0) &&
           (cVar2 = (**(code **)(**(int **)(*(int *)(this + 0x48) + iVar3) + 0x5c))(), cVar2 == '\0'
           )) break;
        iVar3 = iVar3 + 4;
        uVar4 = uVar4 + 1;
      }
      return 0;
    }
    if ((*(int **)(*(int *)(this + 0x3c) + iVar3) != (int *)0x0) &&
       (cVar2 = (**(code **)(**(int **)(*(int *)(this + 0x3c) + iVar3) + 0x70))(), cVar2 == '\0'))
    break;
    iVar3 = iVar3 + 4;
    uVar4 = uVar4 + 1;
  }
  return 0;
}


