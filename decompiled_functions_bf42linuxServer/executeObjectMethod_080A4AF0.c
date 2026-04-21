// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A4AF0


/* dice::bf::(anonymous namespace)::ConsoleClass704::executeObjectMethod() */

ConsoleClass704 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass704::executeObjectMethod(ConsoleClass704 *this)

{
  undefined4 uVar1;
  ConsoleClass704 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass704)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(ref2::io::networkManager + 0x48);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass704)0x0;
      *(undefined4 *)(ref2::io::networkManager + 0x48) = uVar1;
    }
    pCVar2 = (ConsoleClass704 *)0x0;
  }
  return pCVar2;
}

