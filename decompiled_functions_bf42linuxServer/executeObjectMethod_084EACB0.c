// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EACB0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass343::executeObjectMethod() */

ConsoleClass343 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass343::executeObjectMethod(ConsoleClass343 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass343 CVar3;
  uint uVar4;
  uint uVar5;
  int local_2c [4];
  int local_1c [4];
  
  iVar2 = *(int *)(this + 0x1c);
  if (iVar2 == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass343)0x1;
    CVar3 = (ConsoleClass343)
            AIConsole::addSearchType(AIConsole::m_instance,(string *)local_1c,0xffffffff,0xffffffff)
    ;
    this[0xa2] = CVar3;
    local_2c[0] = local_1c[0];
  }
  else {
    if (iVar2 == 2) {
      std::string::string((string *)local_2c,*(string **)(this + 0x20));
      uVar4 = **(uint **)(this + 0x24);
      this[0xa0] = (ConsoleClass343)0x1;
      uVar5 = 0xffffffff;
    }
    else {
      if (iVar2 != 3) {
        return (ConsoleClass343 *)0x0;
      }
      std::string::string((string *)local_2c,*(string **)(this + 0x20));
      uVar4 = **(uint **)(this + 0x24);
      uVar5 = **(uint **)(this + 0x28);
      this[0xa0] = (ConsoleClass343)0x1;
    }
    CVar3 = (ConsoleClass343)
            AIConsole::addSearchType(AIConsole::m_instance,(string *)local_2c,uVar4,uVar5);
    this[0xa2] = CVar3;
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return this + 0xa2;
}

