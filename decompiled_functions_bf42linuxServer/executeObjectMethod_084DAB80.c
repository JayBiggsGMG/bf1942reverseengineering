// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084DAB80


/* dice::bf::ai::(anonymous namespace)::ConsoleClass267::executeObjectMethod() */

ConsoleClass267 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass267::executeObjectMethod(ConsoleClass267 *this)

{
  undefined4 uVar1;
  double dVar2;
  ConsoleClass267 *pCVar3;
  int iVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass267)0x1;
    iVar4 = AIConsole::getActiveAIMain();
    uVar1 = *(undefined4 *)(iVar4 + 0x38);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x34);
    *(undefined4 *)(this + 0xa8) = uVar1;
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      dVar2 = **(double **)(this + 0x20);
      this[0xa0] = (ConsoleClass267)0x0;
      iVar4 = AIConsole::getActiveAIMain();
      if (dVar2 < 0.0) {
        dVar2 = -dVar2;
      }
      *(double *)(iVar4 + 0x34) = dVar2;
    }
    pCVar3 = (ConsoleClass267 *)0x0;
  }
  return pCVar3;
}

