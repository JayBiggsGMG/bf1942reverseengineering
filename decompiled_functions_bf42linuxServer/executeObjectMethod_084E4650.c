// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E4650


/* dice::bf::ai::(anonymous namespace)::ConsoleClass314::executeObjectMethod() */

ConsoleClass314 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass314::executeObjectMethod(ConsoleClass314 *this)

{
  ConsoleClass314 *pCVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass314)0x1;
    AIConsole::getRendCameraRotation((AIConsole *)&local_1c);
    *(undefined4 *)(this + 0xa4) = local_1c;
    *(undefined4 *)(this + 0xa8) = local_18;
    *(undefined4 *)(this + 0xac) = local_14;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass314 *)0x0;
  }
  return pCVar1;
}

