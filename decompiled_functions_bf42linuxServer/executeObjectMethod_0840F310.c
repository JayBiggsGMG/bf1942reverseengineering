// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0840F310


/* dice::ref2::io::(anonymous namespace)::ConsoleClass330::executeObjectMethod() */

ConsoleClass330 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass330::executeObjectMethod(ConsoleClass330 *this)

{
  undefined4 uVar1;
  ConsoleClass330 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x20) + 4);
    this[0xa0] = (ConsoleClass330)0x1;
    *(undefined4 *)(this + 0xa4) = uVar1;
    pCVar2 = this + 0xa4;
  }
  else {
    pCVar2 = (ConsoleClass330 *)0x0;
  }
  return pCVar2;
}

