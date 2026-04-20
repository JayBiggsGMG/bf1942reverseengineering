// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081CAF70


/* dice::ref2::world::(anonymous namespace)::ConsoleClass114::executeObjectMethod() */

ConsoleClass114 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass114::executeObjectMethod
          (ConsoleClass114 *this)

{
  char cVar1;
  uint uVar2;
  ConsoleClass114 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass114)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass114 *)(iVar4 + 0xd0);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      cVar1 = **(char **)(this + 0x20);
      this[0xa0] = (ConsoleClass114)0x0;
      iVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
      *(char *)(iVar4 + 0xd0) = cVar1;
      if (cVar1 == '\x01') {
        *(undefined1 *)(iVar4 + 0x106) = 1;
      }
    }
    pCVar3 = (ConsoleClass114 *)0x0;
  }
  return pCVar3;
}

