// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0844E910


/* dice::ref2::tool::(anonymous namespace)::ConsoleClass70::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::tool::(anonymous_namespace)::ConsoleClass70::executeObjectMethod(ConsoleClass70 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass70)0x0;
    (**(code **)(*toolBenchmark + 0x30))(toolBenchmark);
  }
  return 0;
}

