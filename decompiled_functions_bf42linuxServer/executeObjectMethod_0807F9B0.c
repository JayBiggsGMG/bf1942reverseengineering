// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0807F9B0


/* dice::bf::(anonymous namespace)::ConsoleClass365::executeObjectMethod() */

ConsoleClass365 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass365::executeObjectMethod(ConsoleClass365 *this)

{
  undefined1 uVar1;
  ConsoleClass365 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass365)0x1;
    this[0xa2] = *(ConsoleClass365 *)(ref2::io::networkManager + 0x52);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass365)0x0;
      *(undefined1 *)(ref2::io::networkManager + 0x52) = uVar1;
    }
    pCVar2 = (ConsoleClass365 *)0x0;
  }
  return pCVar2;
}

