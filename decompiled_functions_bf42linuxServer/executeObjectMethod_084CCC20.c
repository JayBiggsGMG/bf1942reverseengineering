// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084CCC20


/* dice::bf::ai::(anonymous namespace)::ConsoleClass182::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass182::executeObjectMethod(ConsoleClass182 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar3 = **(undefined4 **)(this + 0x20);
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass182)0x0;
    std::string::string((string *)local_3c,(string *)local_2c);
    (**(code **)(*IAISettingsModifier::instance + 100))
              (IAISettingsModifier::instance,uVar3,(string *)local_3c);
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

