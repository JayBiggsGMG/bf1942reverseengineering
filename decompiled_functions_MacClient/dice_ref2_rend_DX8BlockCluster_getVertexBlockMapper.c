/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::getVertexBlockMapper
 * Entry: 0024e054
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::getVertexBlockMapper(dice::ref2::rend::IVertexBlock*) */

undefined4 __thiscall
dice::ref2::rend::DX8BlockCluster::getVertexBlockMapper(DX8BlockCluster *this,IVertexBlock *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar8;
  uint uVar7;
  
  if (param_1 != (IVertexBlock *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c8ea);
    uVar3 = (**(code **)(*piVar2 + 0x50))();
    uVar4 = (**(code **)(*piVar2 + 0x1c))(piVar2);
    uVar5 = (**(code **)(*(int *)param_1 + 0x18))(param_1);
    iVar6 = getVertexBlockMapperStdList(this,uVar5);
    if (iVar6 != 0) {
      for (iVar1 = *(int *)(iVar6 + 8); iVar1 != iVar6 + 4; iVar1 = *(int *)(iVar1 + 4)) {
        cVar8 = (**(code **)(**(int **)(iVar1 + 8) + 0x14))();
        if (cVar8 == '\0') {
          uVar5 = 0;
          if ((uVar4 & 2) == 0) {
            uVar5 = (**(code **)(**(int **)(iVar1 + 8) + 0x20))();
          }
          uVar7 = (**(code **)(**(int **)(iVar1 + 8) + 0x10))();
          if (uVar4 == uVar7) {
            if ((uVar4 & 4) != 0) {
              return 0;
            }
            if (((uVar4 & 1) != 0) && (uVar3 <= uVar5)) {
              return *(undefined4 *)(iVar1 + 8);
            }
            if ((uVar4 & 2) != 0) {
              return *(undefined4 *)(iVar1 + 8);
            }
            if (((uVar4 & 0x20) != 0) && (uVar3 <= uVar5)) {
              return *(undefined4 *)(iVar1 + 8);
            }
          }
        }
      }
    }
  }
  return 0;
}


