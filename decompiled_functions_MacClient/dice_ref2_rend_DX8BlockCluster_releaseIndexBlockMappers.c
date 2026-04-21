/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::DX8BlockCluster::releaseIndexBlockMappers
 * Entry: 0024ddb8
 * Naming: semantic
 */


/* dice::ref2::rend::DX8BlockCluster::releaseIndexBlockMappers() */

void __thiscall dice::ref2::rend::DX8BlockCluster::releaseIndexBlockMappers(DX8BlockCluster *this)

{
  DX8BlockCluster *pDVar1;
  longlong lVar2;
  ostream *this_00;
  int iVar3;
  DX8BlockCluster *pDVar4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  pDVar4 = this + 0x24;
  iVar3 = 0;
  do {
    pDVar1 = *(DX8BlockCluster **)(pDVar4 + 8);
    while( true ) {
      if (pDVar1 == pDVar4 + 4) break;
      lVar2 = (**(code **)(**(int **)(pDVar1 + 8) + 4))();
      if (lVar2 != 0) {
        std::string::string(asStack_d0,"");
        std::string::string(asStack_c4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_d0,0,asStack_c4);
        this_00 = std::operator<<(aoStack_98,"indexBlockMapper release error:");
        std::ostream::operator<<(this_00,(int)lVar2);
        Debug::~Debug(aDStack_b8);
        std::string::~string(asStack_c4);
        std::string::~string(asStack_d0);
      }
      pDVar1 = *(DX8BlockCluster **)(pDVar1 + 4);
    }
    iVar3 = iVar3 + 1;
    pDVar4 = pDVar4 + 0xc;
  } while (iVar3 < 2);
  return;
}


