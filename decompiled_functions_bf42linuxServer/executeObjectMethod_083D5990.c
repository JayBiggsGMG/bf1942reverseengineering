// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083D5990


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass83::executeObjectMethod() */

string * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass83::executeObjectMethod(ConsoleClass83 *this)

{
  int iVar1;
  string *psVar2;
  int *piVar3;
  int iVar4;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar2 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass83)0x1;
    piVar3 = (int *)getPatchTerrainTemplate();
    (**(code **)(*piVar3 + 0x28))(piVar3);
    std::string::assign(psVar2);
  }
  else {
    iVar1 = *(int *)(this + 0x1c) + -1;
    if (iVar1 == 0) {
      iVar4 = iVar1;
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass83)0x0;
      piVar3 = (int *)getPatchTerrainTemplate();
      (**(code **)(*piVar3 + 0x24))(piVar3,(string *)local_1c,iVar1,iVar4);
      LOCK();
      piVar3 = (int *)(local_1c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
    }
    psVar2 = (string *)0x0;
  }
  return psVar2;
}

