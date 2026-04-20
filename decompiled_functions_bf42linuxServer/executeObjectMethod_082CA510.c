// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082CA510


/* dice::ref2::world::(anonymous namespace)::ConsoleClass223::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass223::executeObjectMethod
          (ConsoleClass223 *this)

{
  int *piVar1;
  int iVar2;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass223)0x0;
    iVar2 = getActiveTemplate(CID_AnimatedBundleTemplate);
    std::string::assign((string *)(iVar2 + 0x160));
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

