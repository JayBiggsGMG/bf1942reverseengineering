// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DA400


/* dice::bf::ai::(anonymous namespace)::ConsoleClass264::executeObjectMethod() */

undefined4 __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass264::executeObjectMethod(ConsoleClass264 *this)

{
  uint uVar1;
  uint uVar2;
  AIMain *this_00;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(uint **)(this + 0x20);
    uVar2 = **(uint **)(this + 0x24);
    this[0xa0] = (ConsoleClass264)0x0;
    this_00 = (AIMain *)AIConsole::getActiveAIMain();
    AIMain::setAISystemComponentsQuotient(this_00,uVar1,uVar2);
  }
  return 0;
}

