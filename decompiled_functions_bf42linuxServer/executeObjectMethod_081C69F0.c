// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C69F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass95::executeObjectMethod() */

ConsoleClass95 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass95::executeObjectMethod(ConsoleClass95 *this)

{
  byte bVar1;
  uint uVar2;
  ConsoleClass95 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass95)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = (ConsoleClass95)(*(byte *)(iVar4 + 0x70) >> 5 & 1);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = **(byte **)(this + 0x20);
      this[0xa0] = (ConsoleClass95)0x0;
      iVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
      *(byte *)(iVar4 + 0x70) = *(byte *)(iVar4 + 0x70) & 0xdf | (bVar1 & 1) << 5;
    }
    pCVar3 = (ConsoleClass95 *)0x0;
  }
  return pCVar3;
}

