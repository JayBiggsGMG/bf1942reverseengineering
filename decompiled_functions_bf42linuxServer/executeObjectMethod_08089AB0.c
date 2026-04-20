// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08089AB0


/* dice::bf::(anonymous namespace)::ConsoleClass523::executeObjectMethod() */

ConsoleClass523 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass523::executeObjectMethod(ConsoleClass523 *this)

{
  ConsoleClass523 *pCVar1;
  uint uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass523)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x280);
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar2 = **(uint **)(this + 0x20);
      this[0xa0] = (ConsoleClass523)0x0;
      if (0x7f < uVar2) {
        uVar2 = 0x80;
      }
      *(uint *)(setup + 0x280) = uVar2;
    }
    pCVar1 = (ConsoleClass523 *)0x0;
  }
  return pCVar1;
}

