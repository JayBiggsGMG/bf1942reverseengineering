// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E5C90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass387::executeObjectMethod() */

ConsoleClass387 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass387::executeObjectMethod
          (ConsoleClass387 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass387 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ProjectileTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass387)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass387 *)(iVar4 + 0x1a9);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass387)0x0;
      iVar4 = getActiveTemplate(CID_ProjectileTemplate);
      *(undefined1 *)(iVar4 + 0x1a9) = uVar1;
    }
    pCVar3 = (ConsoleClass387 *)0x0;
  }
  return pCVar3;
}

