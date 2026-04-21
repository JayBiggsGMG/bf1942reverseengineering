// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084EBC40


/* dice::bf::ai::(anonymous namespace)::ConsoleClass345::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass345::executeObjectMethod(ConsoleClass345 *this)

{
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass345)0x0;
    AIConsole::clearMaps();
  }
  return 0;
}

