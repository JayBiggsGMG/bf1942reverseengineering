// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080889B0


/* dice::bf::(anonymous namespace)::ConsoleClass514::executeObjectMethod() */

ConsoleClass514 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass514::executeObjectMethod(ConsoleClass514 *this)

{
  undefined4 uVar1;
  ConsoleClass514 *pCVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass514)0x1;
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(setup + 0x204);
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass514)0x0;
      *(undefined4 *)(setup + 0x204) = uVar1;
    }
    pCVar2 = (ConsoleClass514 *)0x0;
  }
  return pCVar2;
}

