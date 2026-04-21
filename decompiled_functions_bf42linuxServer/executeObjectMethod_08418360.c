// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08418360


/* dice::ref2::io::(anonymous namespace)::ConsoleClass411::executeObjectMethod() */

ConsoleClass411 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass411::executeObjectMethod(ConsoleClass411 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass411 CVar3;
  ConsoleClass411 *pCVar4;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass411)0x1;
    pCVar4 = this + 0xa2;
    CVar3 = (ConsoleClass411)
            (**(code **)(*fileManager + 0x1c))(fileManager,(string *)local_2c,(string *)local_3c,1);
    this[0xa2] = CVar3;
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  else {
    pCVar4 = (ConsoleClass411 *)0x0;
  }
  return pCVar4;
}

