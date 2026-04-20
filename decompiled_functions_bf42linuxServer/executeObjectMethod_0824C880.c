// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0824C880


/* dice::ref2::world::(anonymous namespace)::ConsoleClass62::executeObjectMethod() */

ConsoleClass62 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass62::executeObjectMethod(ConsoleClass62 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass62 *pCVar3;
  int iVar4;
  
  uVar2 = CID_EngineTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass62)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x368);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass62)0x0;
      iVar4 = getActiveTemplate(CID_EngineTemplate);
      *(undefined4 *)(iVar4 + 0x368) = uVar1;
    }
    pCVar3 = (ConsoleClass62 *)0x0;
  }
  return pCVar3;
}

