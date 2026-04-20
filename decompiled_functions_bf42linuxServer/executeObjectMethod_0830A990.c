// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830A990


/* dice::ref2::world::(anonymous namespace)::ConsoleClass586::executeObjectMethod() */

ConsoleClass586 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass586::executeObjectMethod
          (ConsoleClass586 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass586 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SupplyDepotTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass586)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass586 *)(iVar4 + 0x141);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass586)0x0;
      iVar4 = getActiveTemplate(CID_SupplyDepotTemplate);
      *(undefined1 *)(iVar4 + 0x141) = uVar1;
    }
    pCVar3 = (ConsoleClass586 *)0x0;
  }
  return pCVar3;
}

