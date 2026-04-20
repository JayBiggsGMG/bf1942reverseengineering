// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C3D90


/* dice::ref2::world::(anonymous namespace)::ConsoleClass83::executeObjectMethod() */

ConsoleClass83 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass83::executeObjectMethod(ConsoleClass83 *this)

{
  byte bVar1;
  uint uVar2;
  ConsoleClass83 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass83)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = (ConsoleClass83)(*(byte *)(iVar4 + 0x70) >> 1 & 1);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      bVar1 = **(byte **)(this + 0x20);
      this[0xa0] = (ConsoleClass83)0x0;
      iVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
      *(byte *)(iVar4 + 0x70) = *(byte *)(iVar4 + 0x70) & 0xfd | (bVar1 & 1) * '\x02';
    }
    pCVar3 = (ConsoleClass83 *)0x0;
  }
  return pCVar3;
}

