/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AStar::mallocLists
 * Entry: 00649504
 * Naming: semantic
 */


/* dice::bf::ai::AStar::mallocLists() */

void __thiscall dice::bf::ai::AStar::mallocLists(AStar *this)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  string asStack_180 [12];
  string asStack_174 [12];
  string asStack_168 [12];
  string asStack_15c [12];
  Debug aDStack_150 [32];
  ostream aoStack_130 [120];
  Debug aDStack_b8 [32];
  ostream aoStack_98 [152];
  
  pvVar1 = operator_new__(*(int *)(this + 0x50) << 2);
  if (pvVar1 == (void *)0x0) {
    std::string::string(asStack_180,"");
    std::string::string(asStack_174,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_150,4,asStack_180,0,asStack_174);
    std::operator<<(aoStack_130,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_150);
    std::string::~string(asStack_174);
    std::string::~string(asStack_180);
  }
  iVar2 = 0;
  *(void **)(this + 0x1c) = pvVar1;
  iVar3 = 0;
  while( true ) {
    if (*(int *)(this + 0x50) <= iVar3) break;
    iVar3 = iVar3 + 1;
    *(undefined4 *)(*(int *)(this + 0x1c) + iVar2) = 0;
    iVar2 = iVar2 + 4;
  }
  pvVar1 = operator_new__(*(int *)(this + 0x50) << 2);
  if (pvVar1 == (void *)0x0) {
    std::string::string(asStack_168,"");
    std::string::string(asStack_15c,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_b8,4,asStack_168,0,asStack_15c);
    std::operator<<(aoStack_98,"AI::Allocation failed");
    ref2::Debug::~Debug(aDStack_b8);
    std::string::~string(asStack_15c);
    std::string::~string(asStack_168);
  }
  *(void **)(this + 0x24) = pvVar1;
  iVar3 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(this + 0x50); iVar2 = iVar2 + 1) {
    *(undefined4 *)(*(int *)(this + 0x24) + iVar3) = 0;
    iVar3 = iVar3 + 4;
  }
  restoreLists(this);
  return;
}


