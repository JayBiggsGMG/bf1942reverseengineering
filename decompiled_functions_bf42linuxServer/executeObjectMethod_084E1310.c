// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E1310


/* dice::bf::ai::(anonymous namespace)::ConsoleClass299::executeObjectMethod() */

ConsoleClass299 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass299::executeObjectMethod(ConsoleClass299 *this)

{
  int iVar1;
  ConsoleClass299 *pCVar2;
  AIMain *pAVar3;
  undefined4 uVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass299)0x1;
    pAVar3 = (AIMain *)AIConsole::getActiveAIMain();
    uVar4 = AIMain::getRenderSide(pAVar3);
    *(undefined4 *)(this + 0xa4) = uVar4;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar1 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass299)0x0;
      pAVar3 = (AIMain *)AIConsole::getActiveAIMain();
      AIMain::setRenderSide(pAVar3,iVar1);
    }
    pCVar2 = (ConsoleClass299 *)0x0;
  }
  return pCVar2;
}

