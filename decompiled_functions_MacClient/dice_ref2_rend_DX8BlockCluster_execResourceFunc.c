/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::execResourceFunc
 * Entry: 0024ee54
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::execResourceFunc(dice::ref2::io::IAsyncMultiStream*,
   dice::ref2::rend::ResourceFunction) */

undefined1 __thiscall
dice::ref2::rend::DX8BlockCluster::execResourceFunc
          (DX8BlockCluster *this,undefined8 param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int local_f0;
  string asStack_ec [12];
  string asStack_e0 [16];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  std::string::string(asStack_ec,"");
  std::string::string(asStack_e0,"");
  __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_ec,0,asStack_e0);
  std::operator<<(aoStack_b0,"execResourceFunc(");
  Debug::~Debug(aDStack_d0);
  std::string::~string(asStack_e0);
  std::string::~string(asStack_ec);
  uVar6 = 1;
  local_f0 = *(int *)(this + 0x7c) * 0xc + 4;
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
      for (uVar7 = 0; uVar7 < uVar1; uVar7 = uVar7 + 1) {
        piVar2 = *(int **)(*piVar5 + iVar8);
        if (param_3 == 1) {
          uVar6 = (**(code **)(*piVar2 + 100))(piVar2,param_2,&local_f0,0);
        }
        else if ((param_3 < 1) && (-1 < param_3)) {
          uVar6 = (**(code **)(*piVar2 + 100))(piVar2,param_2,&local_f0,1);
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
      for (uVar7 = 0; uVar7 < uVar1; uVar7 = uVar7 + 1) {
        piVar2 = *(int **)(*piVar5 + iVar3);
        if (param_3 == 1) {
          uVar6 = (**(code **)(*piVar2 + 0x50))(piVar2,param_2,&local_f0,0);
        }
        else if ((param_3 < 1) && (-1 < param_3)) {
          uVar6 = (**(code **)(*piVar2 + 0x50))(piVar2,param_2,&local_f0,1);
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


