// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081CA750


/* dice::ref2::world::(anonymous namespace)::ConsoleClass112::executeObjectMethod() */

ConsoleClass112 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass112::executeObjectMethod
          (ConsoleClass112 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass112 *pCVar3;
  int iVar4;
  
  uVar2 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass112)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass112 *)(iVar4 + 200);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass112)0x0;
      iVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
      *(undefined1 *)(iVar4 + 200) = uVar1;
    }
    pCVar3 = (ConsoleClass112 *)0x0;
  }
  return pCVar3;
}

