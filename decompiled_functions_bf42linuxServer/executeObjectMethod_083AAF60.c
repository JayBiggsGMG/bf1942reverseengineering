// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083AAF60


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass236::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass236::executeObjectMethod(ConsoleClass236 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass236)0x0;
    (**(code **)(*standardMeshRenderer + 0x94))(standardMeshRenderer);
  }
  return 0;
}

