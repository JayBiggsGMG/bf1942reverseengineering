// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A9970


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass213::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass213::executeObjectMethod(ConsoleClass213 *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass213)0x0;
    piVar1 = (int *)getStandardMesh();
    (**(code **)(*piVar1 + 0x30))(piVar1);
  }
  return 0;
}

