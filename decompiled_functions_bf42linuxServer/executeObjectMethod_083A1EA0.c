// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A1EA0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass157::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass157::executeObjectMethod(ConsoleClass157 *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass157)0x0;
    piVar1 = (int *)getTreeMeshTemplate();
    (**(code **)(*piVar1 + 0x78))(piVar1);
  }
  return 0;
}

