// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E3AC0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass309::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass309::executeObjectMethod(ConsoleClass309 *this)

{
  bool bVar1;
  AIMain *this_00;
  
  if (*(int *)(this + 0x1c) == 1) {
    bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
    this[0xa0] = (ConsoleClass309)0x0;
    this_00 = (AIMain *)AIConsole::getActiveAIMain();
    AIMain::showAll(this_00,bVar1);
  }
  return 0;
}

