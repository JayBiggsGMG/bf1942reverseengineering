// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DCB70


/* dice::bf::ai::(anonymous namespace)::ConsoleClass278::executeObjectMethod() */

ConsoleClass278 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass278::executeObjectMethod(ConsoleClass278 *this)

{
  undefined4 uVar1;
  ConsoleClass278 CVar2;
  ConsoleClass278 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass278)0x1;
    piVar4 = (int *)AIConsole::getActiveAIMain();
    CVar2 = (ConsoleClass278)(**(code **)(*piVar4 + 0x20))(piVar4,uVar1);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    pCVar3 = (ConsoleClass278 *)0x0;
  }
  return pCVar3;
}

