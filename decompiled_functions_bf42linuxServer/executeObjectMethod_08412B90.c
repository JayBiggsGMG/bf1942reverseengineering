// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08412B90


/* dice::ref2::io::(anonymous namespace)::ConsoleClass382::executeObjectMethod() */

ConsoleClass382 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass382::executeObjectMethod(ConsoleClass382 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ConsoleClass382 CVar4;
  ConsoleClass382 *pCVar5;
  
  if (*(int *)(this + 0x1c) == 3) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    uVar3 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass382)0x1;
    CVar4 = (ConsoleClass382)inputDevice_setAxisScale(uVar1,uVar2,uVar3);
    this[0xa2] = CVar4;
    pCVar5 = this + 0xa2;
  }
  else {
    pCVar5 = (ConsoleClass382 *)0x0;
  }
  return pCVar5;
}

