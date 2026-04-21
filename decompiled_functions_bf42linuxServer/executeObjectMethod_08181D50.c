// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08181D50


/* dice::ref2::world::(anonymous namespace)::ConsoleClass45::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass45::executeObjectMethod(ConsoleClass45 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass45)0x0;
    (**(code **)(*materialManager + 0x70))(materialManager);
  }
  return 0;
}

