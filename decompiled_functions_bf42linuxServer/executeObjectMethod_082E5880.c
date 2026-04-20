// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E5880


/* dice::ref2::world::(anonymous namespace)::ConsoleClass386::executeObjectMethod() */

ConsoleClass386 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass386::executeObjectMethod
          (ConsoleClass386 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass386 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ProjectileTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass386)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass386 *)(iVar4 + 0x1a8);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass386)0x0;
      iVar4 = getActiveTemplate(CID_ProjectileTemplate);
      *(undefined1 *)(iVar4 + 0x1a8) = uVar1;
    }
    pCVar3 = (ConsoleClass386 *)0x0;
  }
  return pCVar3;
}

