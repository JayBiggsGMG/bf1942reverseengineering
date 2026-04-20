// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0844F200


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass74::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass74::executeObjectMethod(ConsoleClass74 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass74)0x0;
    (**(code **)(*toolBenchmark + 0x40))(toolBenchmark);
  }
  return 0;
}

