// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083802A0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass233::executeObjectMethod() */

string * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass233::executeObjectMethod(ConsoleClass233 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass233)0x1;
    psVar3 = (string *)(this + 0xa4);
    geometryTemplate_printScript((geom *)local_1c);
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

