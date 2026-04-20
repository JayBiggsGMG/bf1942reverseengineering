// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08507E60


/* dice::bf::ai::(anonymous namespace)::ConsoleClass493::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass493::executeObjectMethod(ConsoleClass493 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    psVar3 = (string *)(this + 0xa4);
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass493)0x1;
    std::string::string((string *)local_4c,(string *)local_2c);
    AITemplateManager::addPlugIn(local_3c,AITemplateManager::m_instance,(string *)local_4c);
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_4c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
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
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

