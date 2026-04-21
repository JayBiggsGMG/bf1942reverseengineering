// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0851B270


/* dice::bf::ai::(anonymous namespace)::ConsoleClass638::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass638::executeObjectMethod(ConsoleClass638 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  string *psVar4;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    uVar3 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass638)0x1;
    psVar4 = (string *)(this + 0xa4);
    std::string::string((string *)local_4c,(string *)local_2c);
    KitTemplateManager::create(local_3c,KitTemplateManager::m_instance,(string *)local_4c,uVar3);
    std::string::assign(psVar4);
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
    psVar4 = (string *)0x0;
  }
  return psVar4;
}

