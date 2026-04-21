// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0839EF50


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass144::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass144::executeObjectMethod(ConsoleClass144 *this)

{
  int iVar1;
  int *piVar2;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass144)0x0;
    piVar2 = (int *)getAnimatedMeshTemplate();
    (**(code **)(*piVar2 + 0xc))(piVar2,(string *)local_1c);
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

