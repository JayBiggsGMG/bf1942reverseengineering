// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E3DA0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass310::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass310::executeObjectMethod(ConsoleClass310 *this)

{
  bool bVar1;
  AIMain *this_00;
  
  if (*(int *)(this + 0x1c) == 1) {
    bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
    this[0xa0] = (ConsoleClass310)0x0;
    this_00 = (AIMain *)AIConsole::getActiveAIMain();
    AIMain::showStrategic(this_00,bVar1);
  }
  return 0;
}

