// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0819E4E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass65::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass65::executeObjectMethod(ConsoleClass65 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass65)0x0;
    (**(code **)(*objectManager + 100))(objectManager);
  }
  return 0;
}

