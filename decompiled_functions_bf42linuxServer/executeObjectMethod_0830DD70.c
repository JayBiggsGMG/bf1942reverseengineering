// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830DD70


/* dice::ref2::world::(anonymous namespace)::ConsoleClass639::executeObjectMethod() */

ConsoleClass639 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass639::executeObjectMethod
          (ConsoleClass639 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass639 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ControlPointTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass639)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass639 *)(iVar4 + 0x1fe);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass639)0x0;
      iVar4 = getActiveTemplate(CID_ControlPointTemplate);
      *(undefined1 *)(iVar4 + 0x1fe) = uVar1;
    }
    pCVar3 = (ConsoleClass639 *)0x0;
  }
  return pCVar3;
}

