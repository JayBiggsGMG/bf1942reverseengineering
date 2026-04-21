// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08503DF0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass473::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass473::executeObjectMethod(ConsoleClass473 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass473)0x1;
    psVar3 = (string *)(this + 0xa4);
    AILandingZoneManager::activeZone((AILandingZoneManager *)AILandingZoneManager::m_instance);
    std::string::assign(psVar3);
  }
  else if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass473)0x1;
    psVar3 = (string *)(this + 0xa4);
    AILandingZoneManager::activeZone(AILandingZoneManager::m_instance);
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

