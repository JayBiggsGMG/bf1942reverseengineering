// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830D960


/* dice::ref2::world::(anonymous namespace)::ConsoleClass638::executeObjectMethod() */

ConsoleClass638 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass638::executeObjectMethod
          (ConsoleClass638 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass638 *pCVar3;
  int iVar4;
  
  uVar2 = CID_ControlPointTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass638)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass638 *)(iVar4 + 0x1fd);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass638)0x0;
      iVar4 = getActiveTemplate(CID_ControlPointTemplate);
      *(undefined1 *)(iVar4 + 0x1fd) = uVar1;
    }
    pCVar3 = (ConsoleClass638 *)0x0;
  }
  return pCVar3;
}

