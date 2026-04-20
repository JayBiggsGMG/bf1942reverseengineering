// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A5480


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass178::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass178::executeObjectMethod(ConsoleClass178 *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass178)0x0;
    piVar1 = (int *)getSimpleGeomTemplate();
    (**(code **)(*piVar1 + 0x3c))(piVar1);
  }
  return 0;
}

