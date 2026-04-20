// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082360D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass128::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass128::executeObjectMethod
          (ConsoleClass128 *this)

{
  int *piVar1;
  int iVar2;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass128)0x0;
    (**(code **)(*io::networkableInfoManager + 0x14))(io::networkableInfoManager,(string *)local_1c)
    ;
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

