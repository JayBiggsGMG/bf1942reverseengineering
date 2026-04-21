// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080963B0


/* dice::bf::(anonymous namespace)::ConsoleClass583::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass583::executeObjectMethod(ConsoleClass583 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass583)0x0;
    Setup::getNameTagDistance();
  }
  return 0;
}

