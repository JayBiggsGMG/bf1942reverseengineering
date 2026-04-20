// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0836DF50


/* dice::ref2::(anonymous namespace)::ConsoleClass343::executeObjectMethod() */

ConsoleClass343 * __thiscall
dice::ref2::(anonymous_namespace)::ConsoleClass343::executeObjectMethod(ConsoleClass343 *this)

{
  undefined1 uVar1;
  ConsoleClass343 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass343)0x1;
    this[0xa2] = *(ConsoleClass343 *)(loadStat + 0x1c);
    pCVar2 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass343)0x0;
      *(undefined1 *)(loadStat + 0x1c) = uVar1;
    }
    pCVar2 = (ConsoleClass343 *)0x0;
  }
  return pCVar2;
}

