// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08081AF0


/* dice::bf::(anonymous namespace)::ConsoleClass473::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass473::executeObjectMethod(ConsoleClass473 *this)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    uVar3 = **(undefined1 **)(this + 0x24);
    this[0xa0] = (ConsoleClass473)0x0;
    iVar2 = setup;
    std::string::string((string *)local_2c,(string *)local_1c);
    std::string::assign((string *)(iVar2 + 0x68));
    *(undefined1 *)(iVar2 + 100) = 1;
    *(undefined1 *)(iVar2 + 0x65) = uVar3;
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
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

