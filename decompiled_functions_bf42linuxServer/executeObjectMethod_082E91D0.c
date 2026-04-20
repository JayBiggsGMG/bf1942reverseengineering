// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082E91D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass402::executeObjectMethod() */

ConsoleClass402 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass402::executeObjectMethod
          (ConsoleClass402 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass402 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ProjectileTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass402)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x150);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass402)0x0;
      iVar4 = getActiveTemplate(CID_ProjectileTemplate);
      *(undefined4 *)(iVar4 + 0x150) = uVar1;
    }
    pCVar3 = (ConsoleClass402 *)0x0;
  }
  return pCVar3;
}

