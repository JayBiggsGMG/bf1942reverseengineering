// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E0200


/* dice::bf::ai::(anonymous namespace)::ConsoleClass293::executeObjectMethod() */

ConsoleClass293 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass293::executeObjectMethod(ConsoleClass293 *this)

{
  bool bVar1;
  ConsoleClass293 CVar2;
  ConsoleClass293 *pCVar3;
  AIMain *this_00;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass293)0x1;
    piVar4 = (int *)AIConsole::getActiveAIMain();
    CVar2 = (ConsoleClass293)(**(code **)(*piVar4 + 0x40))(piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = *(bool *)*(undefined4 *)(this + 0x20);
      this[0xa0] = (ConsoleClass293)0x0;
      this_00 = (AIMain *)AIConsole::getActiveAIMain();
      AIMain::setSAIEnable(this_00,bVar1);
    }
    pCVar3 = (ConsoleClass293 *)0x0;
  }
  return pCVar3;
}

