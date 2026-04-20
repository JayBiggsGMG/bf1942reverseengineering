// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08181530


/* dice::ref2::world::(anonymous namespace)::ConsoleClass39::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass39::executeObjectMethod(ConsoleClass39 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_4c [4];
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass39)0x0;
    std::string::string((string *)local_3c,(string *)local_2c);
    uVar3 = (**(code **)(*materialManager + 0x40))(materialManager,(string *)local_3c,0x3f800000);
    MMCell::setEffectTemplate(uVar3);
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
  }
  else {
    if (*(int *)(this + 0x1c) != 2) {
      return 0;
    }
    std::string::string((string *)local_4c,*(string **)(this + 0x20));
    uVar3 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass39)0x0;
    std::string::string((string *)local_3c,(string *)local_4c);
    uVar3 = (**(code **)(*materialManager + 0x40))(materialManager,(string *)local_3c,uVar3);
    MMCell::setEffectTemplate(uVar3);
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
    local_2c[0] = local_4c[0];
  }
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return 0;
}

