// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081FE350


/* dice::ref2::world::(anonymous namespace)::ConsoleClass93::executeObjectMethod() */

ConsoleClass93 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass93::executeObjectMethod(ConsoleClass93 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass93 *pCVar3;
  int iVar4;
  
  uVar2 = CID_EmitterTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass93)0x1;
    iVar4 = getActiveTemplate(uVar2);
    this[0xa2] = *(ConsoleClass93 *)(iVar4 + 0x416);
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass93)0x0;
      iVar4 = getActiveTemplate(CID_EmitterTemplate);
      *(undefined1 *)(iVar4 + 0x416) = uVar1;
    }
    pCVar3 = (ConsoleClass93 *)0x0;
  }
  return pCVar3;
}

