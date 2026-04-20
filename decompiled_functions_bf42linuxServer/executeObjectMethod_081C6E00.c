// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C6E00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass96::executeObjectMethod() */

ConsoleClass96 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass96::executeObjectMethod(ConsoleClass96 *this)

{
  byte bVar1;
  uint uVar2;
  ConsoleClass96 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass96)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = (ConsoleClass96)(*(byte *)(iVar4 + 0x70) >> 6 & 1);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = **(byte **)(this + 0x20);
      this[0xa0] = (ConsoleClass96)0x0;
      iVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
      *(byte *)(iVar4 + 0x70) = *(byte *)(iVar4 + 0x70) & 0xbf | (bVar1 & 1) << 6;
    }
    pCVar3 = (ConsoleClass96 *)0x0;
  }
  return pCVar3;
}

