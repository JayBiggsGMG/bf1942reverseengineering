// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0844EAB0


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass71::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass71::executeObjectMethod(ConsoleClass71 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass71)0x0;
    (**(code **)(*toolBenchmark + 0x38))(toolBenchmark);
  }
  return 0;
}

