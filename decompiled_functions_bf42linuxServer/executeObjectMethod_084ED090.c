// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084ED090


/* dice::bf::ai::(anonymous namespace)::ConsoleClass356::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass356::executeObjectMethod(ConsoleClass356 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass356)0x0;
    AIConsole::loadSearchTypes();
  }
  return 0;
}

