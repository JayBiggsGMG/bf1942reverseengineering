// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E5060


/* dice::ref2::world::(anonymous namespace)::ConsoleClass384::executeObjectMethod() */

ConsoleClass384 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass384::executeObjectMethod
          (ConsoleClass384 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass384 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ProjectileTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass384)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass384 *)(iVar4 + 0x1a6);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass384)0x0;
      iVar4 = getActiveTemplate(CID_ProjectileTemplate);
      *(undefined1 *)(iVar4 + 0x1a6) = uVar1;
    }
    pCVar3 = (ConsoleClass384 *)0x0;
  }
  return pCVar3;
}

