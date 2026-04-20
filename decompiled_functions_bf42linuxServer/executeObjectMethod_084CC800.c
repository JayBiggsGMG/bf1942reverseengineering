// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CC800


/* dice::bf::ai::(anonymous namespace)::ConsoleClass181::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass181::executeObjectMethod(ConsoleClass181 *this)

{
  int *piVar1;
  int iVar2;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass181)0x0;
    (**(code **)(*IAISettingsModifier::instance + 0x60))
              (IAISettingsModifier::instance,(string *)local_1c);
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

