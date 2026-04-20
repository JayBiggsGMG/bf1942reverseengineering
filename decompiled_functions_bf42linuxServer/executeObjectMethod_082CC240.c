// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082CC240


/* dice::ref2::world::(anonymous namespace)::ConsoleClass254::executeObjectMethod() */

ConsoleClass254 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass254::executeObjectMethod
          (ConsoleClass254 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass254 *pCVar3;
  int iVar4;
  
  uVar2 = CID_HandFireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass254)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass254 *)(iVar4 + 0x360);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass254)0x0;
      iVar4 = getActiveTemplate(CID_HandFireArmsTemplate);
      *(undefined1 *)(iVar4 + 0x360) = uVar1;
    }
    pCVar3 = (ConsoleClass254 *)0x0;
  }
  return pCVar3;
}

