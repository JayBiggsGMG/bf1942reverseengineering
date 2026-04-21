// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F6980


/* dice::ref2::world::(anonymous namespace)::ConsoleClass486::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass486::executeObjectMethod
          (ConsoleClass486 *this)

{
  int iVar1;
  int *piVar2;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass486)0x0;
    std::string::string((string *)local_2c,(string *)local_1c);
    piVar2 = (int *)getActiveTemplate(0xc4c2);
    (**(code **)(*piVar2 + 0x11c))(piVar2,(string *)local_2c);
    LOCK();
    piVar2 = (int *)(local_2c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    LOCK();
    piVar2 = (int *)(local_1c[0] + -4);
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

