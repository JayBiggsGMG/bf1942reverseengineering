// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083090A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass581::executeObjectMethod() */

ConsoleClass581 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass581::executeObjectMethod
          (ConsoleClass581 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass581 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SupplyDepotTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass581)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x13c);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass581)0x0;
      iVar4 = getActiveTemplate(CID_SupplyDepotTemplate);
      *(undefined4 *)(iVar4 + 0x13c) = uVar1;
    }
    pCVar3 = (ConsoleClass581 *)0x0;
  }
  return pCVar3;
}

