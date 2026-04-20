// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0824E110


/* dice::ref2::world::(anonymous namespace)::ConsoleClass68::executeObjectMethod() */

ConsoleClass68 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass68::executeObjectMethod(ConsoleClass68 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass68 *pCVar3;
  int iVar4;
  
  uVar2 = CID_EngineTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass68)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x520);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass68)0x0;
      iVar4 = getActiveTemplate(CID_EngineTemplate);
      *(undefined4 *)(iVar4 + 0x520) = uVar1;
    }
    pCVar3 = (ConsoleClass68 *)0x0;
  }
  return pCVar3;
}

