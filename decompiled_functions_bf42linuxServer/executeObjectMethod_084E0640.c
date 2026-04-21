// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E0640


/* dice::bf::ai::(anonymous namespace)::ConsoleClass294::executeObjectMethod() */

ConsoleClass294 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass294::executeObjectMethod(ConsoleClass294 *this)

{
  int iVar1;
  ConsoleClass294 *pCVar2;
  AIMain *pAVar3;
  undefined4 uVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass294)0x1;
    pAVar3 = (AIMain *)AIConsole::getActiveAIMain();
    uVar4 = AIMain::getSAIMapXDimension(pAVar3);
    *(undefined4 *)(this + 0xa4) = uVar4;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar1 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass294)0x0;
      pAVar3 = (AIMain *)AIConsole::getActiveAIMain();
      AIMain::setSAIMapXDimension(pAVar3,iVar1);
    }
    pCVar2 = (ConsoleClass294 *)0x0;
  }
  return pCVar2;
}

