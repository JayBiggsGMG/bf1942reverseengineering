// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D1070


/* dice::ref2::world::(anonymous namespace)::ConsoleClass147::executeObjectMethod() */

ConsoleClass147 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass147::executeObjectMethod
          (ConsoleClass147 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass147 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass147)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass147 *)(iVar4 + 0x108);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass147)0x0;
      iVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
      *(undefined1 *)(iVar4 + 0x108) = uVar1;
    }
    pCVar3 = (ConsoleClass147 *)0x0;
  }
  return pCVar3;
}

