// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0824ED40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass71::executeObjectMethod() */

ConsoleClass71 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass71::executeObjectMethod(ConsoleClass71 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass71 *pCVar3;
  int iVar4;
  
  uVar2 = CID_EngineTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass71)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass71 *)(iVar4 + 0x534);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass71)0x0;
      iVar4 = getActiveTemplate(CID_EngineTemplate);
      *(undefined1 *)(iVar4 + 0x534) = uVar1;
    }
    pCVar3 = (ConsoleClass71 *)0x0;
  }
  return pCVar3;
}

