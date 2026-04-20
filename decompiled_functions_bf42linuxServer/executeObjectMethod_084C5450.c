// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084C5450


/* dice::bf::ai::(anonymous namespace)::ConsoleClass153::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass153::executeObjectMethod(ConsoleClass153 *this)

{
  int *piVar1;
  int iVar2;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass153)0x0;
    AIConsole::setVehicleDefaultBehaviour
              (AIConsole::m_instance,(string *)local_2c,(string *)local_3c);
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
  return 0;
}

