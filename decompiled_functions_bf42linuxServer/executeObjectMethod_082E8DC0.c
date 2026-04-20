// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E8DC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass401::executeObjectMethod() */

ConsoleClass401 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass401::executeObjectMethod
          (ConsoleClass401 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass401 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ProjectileTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass401)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass401 *)(iVar4 + 0x14d);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass401)0x0;
      iVar4 = getActiveTemplate(CID_ProjectileTemplate);
      *(undefined1 *)(iVar4 + 0x14d) = uVar1;
    }
    pCVar3 = (ConsoleClass401 *)0x0;
  }
  return pCVar3;
}

