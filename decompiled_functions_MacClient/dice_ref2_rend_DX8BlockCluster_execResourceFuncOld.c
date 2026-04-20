/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::execResourceFuncOld
 * Entry: 0024f0f8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::execResourceFuncOld(dice::ref2::io::IStream*,
   dice::ref2::rend::ResourceFunction) */

undefined1 __thiscall
dice::ref2::rend::DX8BlockCluster::execResourceFuncOld
          (DX8BlockCluster *this,int *param_1,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  std::string::string(asStack_e0,"");
  std::string::string(asStack_d4,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e0,0,asStack_d4);
  std::operator<<(aoStack_a8,"execResourceFunc(");
  Debug::~Debug(aDStack_c8);
  std::string::~string(asStack_d4);
  std::string::~string(asStack_e0);
  uVar6 = 1;
  if (this[0x80] != (DX8BlockCluster)0x0) {
    if (param_3 == 1) {
      (**(code **)(*param_1 + 0x10))(param_1,this + 0x7c,4);
    }
    lVar7 = 0;
    for (uVar9 = 0; uVar9 < *(uint *)(this + 0x7c); uVar9 = uVar9 + 1) {
      if ((param_3 != 0) && (param_3 == 1)) {
        (**(code **)(*param_1 + 0x10))(param_1,(ulonglong)*(uint *)(this + 0x54) + lVar7,4);
        (**(code **)(*param_1 + 0x10))(param_1,(ulonglong)*(uint *)(this + 0x60) + lVar7,4);
        (**(code **)(*param_1 + 0x10))(param_1,(ulonglong)*(uint *)(this + 0x6c) + lVar7,4);
      }
      lVar7 = lVar7 + 4;
    }
  }
  iVar10 = 0;
  for (uVar9 = 0; uVar9 < *(uint *)(this + 0x1c); uVar9 = uVar9 + 1) {
    iVar3 = getVertexBlockMapperStdList(this,*(uint *)(*(int *)(this + 0x18) + iVar10));
    for (iVar4 = *(int *)(iVar3 + 8); iVar4 != iVar3 + 4; iVar4 = *(int *)(iVar4 + 4)) {
      if (param_3 == 2) {
        (**(code **)(**(int **)(iVar4 + 8) + 0x24))();
        break;
      }
      piVar5 = (int *)(**(code **)(**(int **)(iVar4 + 8) + 0x2c))();
      uVar1 = piVar5[1];
      iVar8 = 0;
      for (uVar11 = 0; uVar11 < uVar1; uVar11 = uVar11 + 1) {
        piVar2 = *(int **)(*piVar5 + iVar8);
        if (param_3 == 1) {
          uVar6 = (**(code **)(*piVar2 + 0x60))(piVar2,param_1,0);
        }
        else if ((param_3 < 1) && (-1 < param_3)) {
          uVar6 = (**(code **)(*piVar2 + 0x60))(piVar2,param_1,1);
        }
        iVar8 = iVar8 + 4;
      }
    }
    iVar10 = iVar10 + 4;
  }
  uVar9 = 0;
  do {
    iVar4 = getIndexBlockMapperStdList(this,uVar9);
    for (iVar10 = *(int *)(iVar4 + 8); iVar10 != iVar4 + 4; iVar10 = *(int *)(iVar10 + 4)) {
      if (param_3 == 2) {
        (**(code **)(**(int **)(iVar10 + 8) + 0x24))();
        break;
      }
      piVar5 = (int *)(**(code **)(**(int **)(iVar10 + 8) + 0x2c))();
      uVar1 = piVar5[1];
      iVar3 = 0;
      for (uVar11 = 0; uVar11 < uVar1; uVar11 = uVar11 + 1) {
        piVar2 = *(int **)(*piVar5 + iVar3);
        if (param_3 == 1) {
          uVar6 = (**(code **)(*piVar2 + 0x4c))(piVar2,param_1,0);
        }
        else if ((param_3 < 1) && (-1 < param_3)) {
          uVar6 = (**(code **)(*piVar2 + 0x4c))(piVar2,param_1,1);
        }
        iVar3 = iVar3 + 4;
      }
    }
    uVar9 = uVar9 + 1;
    if (1 < uVar9) {
      return uVar6;
    }
  } while( true );
}


