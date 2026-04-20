// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C18C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass169::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass169::executeObjectMethod
          (ConsoleClass169 *this)

{
  int *piVar1;
  uint uVar2;
  BFSoldierTemplate *this_00;
  int iVar3;
  string *this_01;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    this_01 = (string *)local_2c;
    iVar3 = **(int **)(this + 0x20);
    std::string::string(this_01,*(string **)(this + 0x24));
    uVar2 = CID_BFSoldierTemplate;
    this[0xa0] = (ConsoleClass169)0x0;
    this_00 = (BFSoldierTemplate *)getActiveTemplate(uVar2);
    BFSoldierTemplate::setAnimationState(this_00,iVar3,this_01);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar3 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar3 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return 0;
}

