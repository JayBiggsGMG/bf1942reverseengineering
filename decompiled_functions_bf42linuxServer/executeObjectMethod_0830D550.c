// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830D550


/* dice::ref2::world::(anonymous namespace)::ConsoleClass637::executeObjectMethod() */

ConsoleClass637 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass637::executeObjectMethod
          (ConsoleClass637 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass637 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ControlPointTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass637)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass637 *)(iVar4 + 0x1fc);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass637)0x0;
      iVar4 = getActiveTemplate(CID_ControlPointTemplate);
      *(undefined1 *)(iVar4 + 0x1fc) = uVar1;
    }
    pCVar3 = (ConsoleClass637 *)0x0;
  }
  return pCVar3;
}

