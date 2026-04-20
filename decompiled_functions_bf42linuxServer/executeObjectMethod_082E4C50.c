// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E4C50


/* dice::ref2::world::(anonymous namespace)::ConsoleClass383::executeObjectMethod() */

ConsoleClass383 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass383::executeObjectMethod
          (ConsoleClass383 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass383 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ProjectileTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass383)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass383 *)(iVar4 + 0x1a5);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass383)0x0;
      iVar4 = getActiveTemplate(CID_ProjectileTemplate);
      *(undefined1 *)(iVar4 + 0x1a5) = uVar1;
    }
    pCVar3 = (ConsoleClass383 *)0x0;
  }
  return pCVar3;
}

