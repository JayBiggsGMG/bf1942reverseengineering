// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081CA340


/* dice::ref2::world::(anonymous namespace)::ConsoleClass111::executeObjectMethod() */

ConsoleClass111 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass111::executeObjectMethod
          (ConsoleClass111 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass111 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass111)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0xc4);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass111)0x0;
      iVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
      *(undefined4 *)(iVar4 + 0xc4) = uVar1;
    }
    pCVar3 = (ConsoleClass111 *)0x0;
  }
  return pCVar3;
}

