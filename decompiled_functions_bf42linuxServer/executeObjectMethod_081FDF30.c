// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081FDF30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass92::executeObjectMethod() */

ConsoleClass92 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass92::executeObjectMethod(ConsoleClass92 *this)

{
  char cVar1;
  uint uVar2;
  ConsoleClass92 *pCVar3;
  int iVar4;
  
  uVar2 = CID_EmitterTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass92)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass92 *)(iVar4 + 0x418);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      cVar1 = **(char **)(this + 0x20);
      this[0xa0] = (ConsoleClass92)0x0;
      iVar4 = getActiveTemplate(CID_EmitterTemplate);
      *(bool *)(iVar4 + 0x418) = cVar1 != '\0';
    }
    pCVar3 = (ConsoleClass92 *)0x0;
  }
  return pCVar3;
}

