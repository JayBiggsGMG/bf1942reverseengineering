/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::releaseVertexBlockMappers
 * Entry: 0024dcbc
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::releaseVertexBlockMappers() */

void __thiscall dice::ref2::rend::DX8BlockCluster::releaseVertexBlockMappers(DX8BlockCluster *this)

{
  int iVar1;
  int iVar3;
  longlong lVar2;
  ostream *this_00;
  uint uVar4;
  int iVar5;
  string asStack_e0 [12];
  string asStack_d4 [12];
  Debug aDStack_c8 [32];
  ostream aoStack_a8 [168];
  
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(this + 0x1c); uVar4 = uVar4 + 1) {
    iVar3 = getVertexBlockMapperStdList(this,*(uint *)(*(int *)(this + 0x18) + iVar5));
    iVar1 = *(int *)(iVar3 + 8);
    while( true ) {
      if (iVar1 == iVar3 + 4) break;
      lVar2 = (**(code **)(**(int **)(iVar1 + 8) + 4))();
      if (lVar2 != 0) {
        std::string::string(asStack_e0,"");
        std::string::string(asStack_d4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c8,4,asStack_e0,0,asStack_d4);
        this_00 = std::operator<<(aoStack_a8,"vertexBlockMapper release error:");
        std::ostream::operator<<(this_00,(int)lVar2);
        Debug::~Debug(aDStack_c8);
        std::string::~string(asStack_d4);
        std::string::~string(asStack_e0);
      }
      iVar1 = *(int *)(iVar1 + 4);
    }
    iVar5 = iVar5 + 4;
  }
  return;
}


