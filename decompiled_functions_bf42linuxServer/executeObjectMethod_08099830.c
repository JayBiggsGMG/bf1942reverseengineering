// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08099830


/* dice::bf::(anonymous namespace)::ConsoleClass601::executeObjectMethod() */

ConsoleClass601 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass601::executeObjectMethod(ConsoleClass601 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  ConsoleClass601 CVar4;
  ConsoleClass601 *pCVar5;
  int local_5c [4];
  allocator local_4c [16];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    uVar3 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass601)0x1;
    std::string::string((string *)local_3c,"defaultPlayerInputControlMap",local_4c);
    std::string::string((string *)local_5c,(string *)local_2c);
    CVar4 = (ConsoleClass601)
            Setup::createLocalPlayer(setup,(string *)local_5c,uVar3,(string *)local_3c);
    this[0xa2] = CVar4;
    LOCK();
    piVar1 = (int *)(local_5c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_3c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
    }
    pCVar5 = this + 0xa2;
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
    pCVar5 = (ConsoleClass601 *)0x0;
  }
  return pCVar5;
}

