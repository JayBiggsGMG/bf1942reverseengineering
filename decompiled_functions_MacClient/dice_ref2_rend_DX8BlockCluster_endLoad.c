/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::endLoad
 * Entry: 0024e64c
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::endLoad(dice::ref2::io::IAsyncResult*) */

undefined8 __thiscall
dice::ref2::rend::DX8BlockCluster::endLoad(DX8BlockCluster *this,IAsyncResult *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,0x919274fd);
  (**(code **)(*io::asyncMultiStreamer + 0x10))(io::asyncMultiStreamer,uVar2);
  uVar1 = *(uint *)(this + 0x40);
  uVar5 = 0;
  iVar4 = 0;
  while( true ) {
    if (uVar1 <= uVar5) {
      uVar5 = 0;
      uVar1 = *(uint *)(this + 0x4c);
      iVar4 = 0;
      while( true ) {
        if (uVar1 <= uVar5) {
          return 1;
        }
        cVar3 = (**(code **)(**(int **)(*(int *)(this + 0x48) + iVar4) + 0x58))();
        if (cVar3 == '\0') break;
        iVar4 = iVar4 + 4;
        uVar5 = uVar5 + 1;
      }
      return 0;
    }
    cVar3 = (**(code **)(**(int **)(*(int *)(this + 0x3c) + iVar4) + 0x6c))();
    if (cVar3 == '\0') break;
    iVar4 = iVar4 + 4;
    uVar5 = uVar5 + 1;
  }
  return 0;
}


