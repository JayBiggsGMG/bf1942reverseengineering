// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082BF220


/* dice::ref2::world::(anonymous namespace)::ConsoleClass151::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass151::executeObjectMethod
          (ConsoleClass151 *this)

{
  int iVar1;
  BFSoldier *this_00;
  int iVar2;
  string *psVar3;
  int *piVar4;
  int *piVar5;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    piVar4 = *(int **)(this + 0x20);
    iVar1 = *piVar4;
    psVar3 = *(string **)(this + 0x24);
    piVar5 = piVar4;
    std::string::string((string *)local_2c,psVar3);
    this[0xa0] = (ConsoleClass151)0x0;
    this_00 = (BFSoldier *)(**(code **)(*objectManager + 0x58))(objectManager,psVar3,piVar4,piVar5);
    if (((this_00 == (BFSoldier *)0x0) || (piVar4 = *(int **)(this_00 + 0x4c), piVar4 == (int *)0x0)
        ) || (iVar2 = (**(code **)(*piVar4 + 0xc))(piVar4), iVar2 != CID_BFSoldierTemplate)) {
      this_00 = (BFSoldier *)0x0;
    }
    BFSoldier::setAnimationState(this_00,iVar1,(string *)local_2c,true);
    LOCK();
    piVar4 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    return 0;
  }
  return 0;
}

