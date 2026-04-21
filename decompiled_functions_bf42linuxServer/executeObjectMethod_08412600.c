// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08412600


/* dice::ref2::io::(anonymous namespace)::ConsoleClass381::executeObjectMethod() */

ConsoleClass381 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass381::executeObjectMethod(ConsoleClass381 *this)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ConsoleClass381 CVar4;
  ConsoleClass381 *pCVar5;
  
  if (*(int *)(this + 0x1c) == 3) {
    uVar2 = **(undefined4 **)(this + 0x20);
    uVar3 = **(undefined4 **)(this + 0x24);
    uVar1 = **(undefined1 **)(this + 0x28);
    this[0xa0] = (ConsoleClass381)0x1;
    CVar4 = (ConsoleClass381)inputDevice_setInvertAxis(uVar2,uVar3,uVar1);
    this[0xa2] = CVar4;
    pCVar5 = this + 0xa2;
  }
  else {
    pCVar5 = (ConsoleClass381 *)0x0;
  }
  return pCVar5;
}

