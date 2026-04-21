// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0839DBF0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass135::executeObjectMethod() */

string * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass135::executeObjectMethod(ConsoleClass135 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass135)0x1;
    psVar3 = (string *)(this + 0xa4);
    (**(code **)(*treeRenderer + 100))(treeRenderer);
    std::string::assign(psVar3);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass135)0x0;
      (**(code **)(*treeRenderer + 0x60))(treeRenderer,(string *)local_1c);
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
    }
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

