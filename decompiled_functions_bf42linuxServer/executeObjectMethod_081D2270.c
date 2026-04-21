// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D2270


/* dice::ref2::world::(anonymous namespace)::ConsoleClass160::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass160::executeObjectMethod
          (ConsoleClass160 *this)

{
  int iVar1;
  int *piVar2;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass160)0x0;
    piVar2 = (int *)getActiveTemplate(CID_BundleTemplate);
    (**(code **)(*piVar2 + 0x84))(piVar2,(string *)local_1c);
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

