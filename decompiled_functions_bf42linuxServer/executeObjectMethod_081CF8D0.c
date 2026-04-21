// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081CF8D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass136::executeObjectMethod() */

ConsoleClass136 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass136::executeObjectMethod
          (ConsoleClass136 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass136 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass136)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass136 *)(iVar4 + 0x11c);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass136)0x0;
      iVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
      *(undefined1 *)(iVar4 + 0x11c) = uVar1;
    }
    pCVar3 = (ConsoleClass136 *)0x0;
  }
  return pCVar3;
}

