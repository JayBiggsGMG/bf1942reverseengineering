// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830C920


/* dice::ref2::world::(anonymous namespace)::ConsoleClass634::executeObjectMethod() */

ConsoleClass634 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass634::executeObjectMethod
          (ConsoleClass634 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass634 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ControlPointTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass634)0x1;
    iVar4 = getActiveTemplate(uVar2);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar4 + 0x1e0);
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass634)0x0;
      iVar4 = getActiveTemplate(CID_ControlPointTemplate);
      *(undefined4 *)(iVar4 + 0x1e0) = uVar1;
    }
    pCVar3 = (ConsoleClass634 *)0x0;
  }
  return pCVar3;
}

