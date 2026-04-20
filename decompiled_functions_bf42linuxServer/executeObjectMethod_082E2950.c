// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E2950


/* dice::ref2::world::(anonymous namespace)::ConsoleClass370::executeObjectMethod() */

ConsoleClass370 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass370::executeObjectMethod
          (ConsoleClass370 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass370 *pCVar3;
  int iVar4;
  
  uVar2 = CID_FireArmsBundleTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass370)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass370 *)(iVar4 + 0x164);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass370)0x0;
      iVar4 = getActiveTemplate(CID_FireArmsBundleTemplate);
      *(undefined1 *)(iVar4 + 0x164) = uVar1;
    }
    pCVar3 = (ConsoleClass370 *)0x0;
  }
  return pCVar3;
}

