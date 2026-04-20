// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08082400


/* dice::bf::(anonymous namespace)::ConsoleClass475::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass475::executeObjectMethod(ConsoleClass475 *this)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 4) {
    uVar3 = **(undefined1 **)(this + 0x20);
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    uVar5 = **(undefined4 **)(this + 0x28);
    uVar4 = **(undefined1 **)(this + 0x2c);
    this[0xa0] = (ConsoleClass475)0x0;
    iVar2 = setup;
    std::string::string((string *)local_3c,(string *)local_2c);
    std::string::assign((string *)(iVar2 + 0x60));
    *(undefined1 *)(iVar2 + 0x56) = uVar3;
    *(undefined4 *)(iVar2 + 0x58) = uVar5;
    *(undefined1 *)(iVar2 + 0x5c) = uVar4;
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

