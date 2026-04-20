// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C01B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass163::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass163::executeObjectMethod
          (ConsoleClass163 *this)

{
  int *piVar1;
  BFSoldierTemplate *this_00;
  string *this_01;
  int iVar2;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 2) {
    this_01 = (string *)local_1c;
    std::string::string(this_01,*(string **)(this + 0x20));
    iVar2 = **(int **)(this + 0x24);
    this[0xa0] = (ConsoleClass163)0x0;
    this_00 = (BFSoldierTemplate *)getActiveTemplate(CID_BFSoldierTemplate);
    BFSoldierTemplate::bindToSkeletonPart(this_00,this_01,iVar2);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

