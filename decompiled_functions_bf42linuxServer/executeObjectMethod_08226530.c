// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08226530


/* dice::ref2::world::(anonymous namespace)::ConsoleClass250::executeObjectMethod() */

ConsoleClass250 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass250::executeObjectMethod
          (ConsoleClass250 *this)

{
  ConsoleClass250 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass250)0x1;
    piVar2 = (int *)getCompareLodSelectorTemplate();
    uVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass250 *)0x0;
  }
  return pCVar1;
}

