// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08504450


/* dice::bf::ai::(anonymous namespace)::ConsoleClass474::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass474::executeObjectMethod(ConsoleClass474 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 4) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    local_38 = (*(undefined4 **)(this + 0x24))[1];
    local_3c = **(undefined4 **)(this + 0x24);
    local_30 = (*(undefined4 **)(this + 0x28))[1];
    local_34 = **(undefined4 **)(this + 0x28);
    uVar3 = **(undefined4 **)(this + 0x2c);
    this[0xa0] = (ConsoleClass474)0x0;
    AILandingZoneManager::createLandingZone
              (AILandingZoneManager::m_instance,(string *)local_1c,&local_3c,&local_34,uVar3);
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

