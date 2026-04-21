// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830E180


/* dice::ref2::world::(anonymous namespace)::ConsoleClass640::executeObjectMethod() */

ConsoleClass640 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass640::executeObjectMethod
          (ConsoleClass640 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass640 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ControlPointTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass640)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass640 *)(iVar4 + 0x1ff);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass640)0x0;
      iVar4 = getActiveTemplate(CID_ControlPointTemplate);
      *(undefined1 *)(iVar4 + 0x1ff) = uVar1;
    }
    pCVar3 = (ConsoleClass640 *)0x0;
  }
  return pCVar3;
}

