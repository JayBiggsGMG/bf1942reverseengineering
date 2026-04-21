// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F33C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass471::executeObjectMethod() */

ConsoleClass471 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass471::executeObjectMethod
          (ConsoleClass471 *this)

{
  ConsoleClass471 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass471)0x1;
    piVar2 = (int *)getActiveTemplate(0xc4c2);
    uVar3 = (**(code **)(*piVar2 + 0xb0))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar3 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass471)0x0;
      piVar2 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar2 + 0xac))(piVar2,uVar3);
    }
    pCVar1 = (ConsoleClass471 *)0x0;
  }
  return pCVar1;
}

