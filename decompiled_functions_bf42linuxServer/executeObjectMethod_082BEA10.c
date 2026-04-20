// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082BEA10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass149::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass149::executeObjectMethod
          (ConsoleClass149 *this)

{
  int iVar1;
  int *piVar2;
  string *psVar3;
  string *psVar4;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass149)0x0;
    psVar3 = (string *)(**(code **)(*objectManager + 0x58))(objectManager);
    psVar4 = psVar3;
    if (((psVar3 == (string *)0x0) || (piVar2 = *(int **)(psVar3 + 0x4c), piVar2 == (int *)0x0)) ||
       (psVar4 = (string *)(**(code **)(*piVar2 + 0xc))(piVar2), psVar4 != CID_BFSoldierTemplate)) {
      psVar3 = (string *)0x0;
    }
    BFSoldier::addItem(psVar4,(int)psVar3);
    LOCK();
    piVar2 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    return 0;
  }
  return 0;
}

