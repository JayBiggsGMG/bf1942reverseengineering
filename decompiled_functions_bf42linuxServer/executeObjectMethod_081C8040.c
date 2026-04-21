// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C8040


/* dice::ref2::world::(anonymous namespace)::ConsoleClass101::executeObjectMethod() */

ConsoleClass101 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass101::executeObjectMethod
          (ConsoleClass101 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass101 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass101)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass101 *)(iVar4 + 0x7c);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass101)0x0;
      iVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
      *(undefined1 *)(iVar4 + 0x7c) = uVar1;
    }
    pCVar3 = (ConsoleClass101 *)0x0;
  }
  return pCVar3;
}

