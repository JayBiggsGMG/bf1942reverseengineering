// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A6CD0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass192::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass192::executeObjectMethod(ConsoleClass192 *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass192)0x0;
    piVar1 = (int *)getStandardMeshTemplate();
    (**(code **)(*piVar1 + 0x30))(piVar1);
  }
  return 0;
}

