// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0824D0D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass64::executeObjectMethod() */

ConsoleClass64 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass64::executeObjectMethod(ConsoleClass64 *this)

{
  uint uVar1;
  ConsoleClass64 *pCVar2;
  EngineTemplate *pEVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar1 = CID_EngineTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass64)0x1;
    pEVar3 = (EngineTemplate *)getActiveTemplate(uVar1);
    uVar4 = EngineTemplate::getNumberOfGears(pEVar3);
    *(undefined4 *)(this + 0xa4) = uVar4;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      iVar5 = **(int **)(this + 0x20);
      this[0xa0] = (ConsoleClass64)0x0;
      pEVar3 = (EngineTemplate *)getActiveTemplate(CID_EngineTemplate);
      EngineTemplate::setNumberOfGears(pEVar3,iVar5);
    }
    pCVar2 = (ConsoleClass64 *)0x0;
  }
  return pCVar2;
}

