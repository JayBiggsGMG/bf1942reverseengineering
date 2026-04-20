// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08091740


/* dice::bf::(anonymous namespace)::ConsoleClass555::executeObjectMethod() */

ConsoleClass555 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass555::executeObjectMethod(ConsoleClass555 *this)

{
  undefined4 uVar1;
  ConsoleClass555 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass555)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x2ec);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass555)0x0;
      *(undefined4 *)(setup + 0x2ec) = uVar1;
    }
    pCVar2 = (ConsoleClass555 *)0x0;
  }
  return pCVar2;
}

