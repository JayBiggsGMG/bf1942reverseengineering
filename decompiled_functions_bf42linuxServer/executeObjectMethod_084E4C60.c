// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E4C60


/* dice::bf::ai::(anonymous namespace)::ConsoleClass316::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass316::executeObjectMethod(ConsoleClass316 *this)

{
  AIMain *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass316)0x0;
    this_00 = (AIMain *)AIConsole::getActiveAIMain();
    AIMain::attachCameraCycle(this_00);
  }
  return 0;
}

