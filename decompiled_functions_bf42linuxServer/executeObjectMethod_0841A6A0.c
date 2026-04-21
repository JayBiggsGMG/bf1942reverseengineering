// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0841A6A0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass423::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass423::executeObjectMethod(ConsoleClass423 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass423)0x0;
    (**(code **)(*resourceManager + 0x28))(resourceManager);
  }
  return 0;
}

