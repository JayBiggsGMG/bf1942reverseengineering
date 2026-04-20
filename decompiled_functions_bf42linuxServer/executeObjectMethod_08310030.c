// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08310030


/* dice::ref2::world::(anonymous namespace)::ConsoleClass648::executeObjectMethod() */

ConsoleClass648 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass648::executeObjectMethod
          (ConsoleClass648 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass648 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ControlPointTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass648)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass648 *)(iVar4 + 0x200);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass648)0x0;
      iVar4 = getActiveTemplate(CID_ControlPointTemplate);
      *(undefined1 *)(iVar4 + 0x200) = uVar1;
    }
    pCVar3 = (ConsoleClass648 *)0x0;
  }
  return pCVar3;
}

