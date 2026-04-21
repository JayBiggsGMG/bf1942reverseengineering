// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A4720


/* dice::bf::(anonymous namespace)::ConsoleClass703::executeObjectMethod() */

ConsoleClass703 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass703::executeObjectMethod(ConsoleClass703 *this)

{
  undefined4 uVar1;
  ConsoleClass703 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass703)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(ref2::io::networkManager + 0x44);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass703)0x0;
      *(undefined4 *)(ref2::io::networkManager + 0x44) = uVar1;
    }
    pCVar2 = (ConsoleClass703 *)0x0;
  }
  return pCVar2;
}

