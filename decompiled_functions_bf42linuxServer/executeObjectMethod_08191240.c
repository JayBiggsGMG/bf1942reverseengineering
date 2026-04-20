// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08191240


/* dice::ref2::world::(anonymous namespace)::ConsoleClass504::executeObjectMethod() */

ConsoleClass504 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass504::executeObjectMethod
          (ConsoleClass504 *this)

{
  ConsoleClass504 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass504)0x1;
    piVar2 = (int *)(**(code **)(*playerManager + 0x50))(playerManager);
    uVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar3 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass504)0x0;
      piVar2 = (int *)(**(code **)(*playerManager + 0x50))(playerManager);
      (**(code **)(*piVar2 + 0x40))(piVar2,uVar3,0xffffffff);
    }
    pCVar1 = (ConsoleClass504 *)0x0;
  }
  return pCVar1;
}

