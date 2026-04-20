// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08181B00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass43::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass43::executeObjectMethod(ConsoleClass43 *this)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar3 = **(undefined4 **)(this + 0x20);
    uVar4 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass43)0x0;
    (**(code **)(*materialManager + 100))(materialManager,uVar3,uVar4);
  }
  else if (*(int *)(this + 0x1c) == 3) {
    uVar3 = **(undefined4 **)(this + 0x20);
    uVar4 = **(undefined4 **)(this + 0x24);
    std::string::string((string *)local_2c,*(string **)(this + 0x28));
    this[0xa0] = (ConsoleClass43)0x0;
    std::string::string((string *)local_3c,(string *)local_2c);
    (**(code **)(*materialManager + 0x68))(materialManager,uVar3,uVar4,(string *)local_3c);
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

