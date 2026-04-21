// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083AB120


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass237::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass237::executeObjectMethod(ConsoleClass237 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass237)0x0;
    (**(code **)(*standardMeshRenderer + 0x88))(standardMeshRenderer);
  }
  return 0;
}

