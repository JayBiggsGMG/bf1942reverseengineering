// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08308C60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass580::executeObjectMethod() */

ConsoleClass580 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass580::executeObjectMethod
          (ConsoleClass580 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass580 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SupplyDepotTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass580)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x138);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass580)0x0;
      iVar4 = getActiveTemplate(CID_SupplyDepotTemplate);
      *(undefined4 *)(iVar4 + 0x138) = uVar1;
    }
    pCVar3 = (ConsoleClass580 *)0x0;
  }
  return pCVar3;
}

