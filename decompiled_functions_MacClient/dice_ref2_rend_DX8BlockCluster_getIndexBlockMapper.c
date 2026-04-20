/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::getIndexBlockMapper
 * Entry: 0024e1f0
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::getIndexBlockMapper(dice::ref2::rend::IIndexBlock*) */

undefined4 __thiscall
dice::ref2::rend::DX8BlockCluster::getIndexBlockMapper(DX8BlockCluster *this,IIndexBlock *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar7;
  int iVar6;
  
  if (param_1 != (IIndexBlock *)0x0) {
    uVar2 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
    iVar3 = (**(code **)(*(int *)param_1 + 0x24))(param_1);
    uVar4 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
    iVar5 = getIndexBlockMapperStdList(this,uVar4);
    if (iVar5 != 0) {
      for (iVar1 = *(int *)(iVar5 + 8); iVar1 != iVar5 + 4; iVar1 = *(int *)(iVar1 + 4)) {
        cVar7 = (**(code **)(**(int **)(iVar1 + 8) + 0x14))();
        if (cVar7 == '\0') {
          uVar4 = (**(code **)(**(int **)(iVar1 + 8) + 0x20))();
          iVar6 = (**(code **)(**(int **)(iVar1 + 8) + 0x10))();
          if ((uVar2 <= uVar4) && (iVar3 == iVar6)) {
            return *(undefined4 *)(iVar1 + 8);
          }
        }
      }
    }
  }
  return 0;
}


