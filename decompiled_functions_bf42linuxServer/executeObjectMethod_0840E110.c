// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0840E110


/* dice::ref2::io::(anonymous namespace)::ConsoleClass325::executeObjectMethod() */

ConsoleClass325 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass325::executeObjectMethod(ConsoleClass325 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ConsoleClass325 *pCVar4;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x20) + 4);
    uVar2 = *(undefined4 *)(*(int *)(this + 0x20) + 8);
    uVar3 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass325)0x1;
    *(undefined4 *)(this + 0xa4) = uVar3;
    *(undefined4 *)(this + 0xa8) = uVar1;
    *(undefined4 *)(this + 0xac) = uVar2;
    pCVar4 = this + 0xa4;
  }
  else {
    pCVar4 = (ConsoleClass325 *)0x0;
  }
  return pCVar4;
}

