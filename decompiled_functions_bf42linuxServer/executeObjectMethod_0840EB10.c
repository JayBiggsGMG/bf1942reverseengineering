// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0840EB10


/* dice::ref2::io::(anonymous namespace)::ConsoleClass327::executeObjectMethod() */

ConsoleClass327 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass327::executeObjectMethod(ConsoleClass327 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ConsoleClass327 *pCVar4;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = (*(undefined4 **)(this + 0x20))[1];
    uVar3 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass327)0x1;
    *(undefined4 *)(this + 0xa4) = uVar1;
    *(undefined4 *)(this + 0xa8) = uVar2;
    *(undefined4 *)(this + 0xac) = uVar3;
    pCVar4 = this + 0xa4;
  }
  else {
    pCVar4 = (ConsoleClass327 *)0x0;
  }
  return pCVar4;
}

