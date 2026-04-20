// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08380BB0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass236::executeObjectMethod() */

string * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass236::executeObjectMethod(ConsoleClass236 *this)

{
  string *psVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar1 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass236)0x1;
    piVar2 = (int *)getGeometryTemplate();
    (**(code **)(*piVar2 + 0x14))(piVar2);
    std::string::assign(psVar1);
  }
  else {
    psVar1 = (string *)0x0;
  }
  return psVar1;
}

