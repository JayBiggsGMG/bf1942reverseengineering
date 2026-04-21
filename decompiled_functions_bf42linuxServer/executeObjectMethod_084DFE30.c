// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DFE30


/* dice::bf::ai::(anonymous namespace)::ConsoleClass292::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass292::executeObjectMethod(ConsoleClass292 *this)

{
  AIMain *this_00;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass292)0x0;
    this_00 = (AIMain *)AIConsole::getActiveAIMain();
    AIMain::createSAI(this_00);
  }
  return 0;
}

