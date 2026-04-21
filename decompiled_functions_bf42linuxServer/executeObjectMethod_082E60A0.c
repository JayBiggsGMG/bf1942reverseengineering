// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E60A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass388::executeObjectMethod() */

ConsoleClass388 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass388::executeObjectMethod
          (ConsoleClass388 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass388 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ProjectileTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass388)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass388 *)(iVar4 + 0x1aa);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass388)0x0;
      iVar4 = getActiveTemplate(CID_ProjectileTemplate);
      *(undefined1 *)(iVar4 + 0x1aa) = uVar1;
    }
    pCVar3 = (ConsoleClass388 *)0x0;
  }
  return pCVar3;
}

