// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080896B0


/* dice::bf::(anonymous namespace)::ConsoleClass522::executeObjectMethod() */

ConsoleClass522 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass522::executeObjectMethod(ConsoleClass522 *this)

{
  undefined4 uVar1;
  ConsoleClass522 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass522)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x27c);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass522)0x0;
      *(undefined4 *)(setup + 0x27c) = uVar1;
    }
    pCVar2 = (ConsoleClass522 *)0x0;
  }
  return pCVar2;
}

