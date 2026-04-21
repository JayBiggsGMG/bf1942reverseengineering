// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08227DD0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass260::executeObjectMethod() */

ConsoleClass260 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass260::executeObjectMethod
          (ConsoleClass260 *this)

{
  ConsoleClass260 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass260)0x1;
    piVar2 = (int *)getDistCompareLodSelectorTemplate2();
    uVar3 = (**(code **)(*piVar2 + 0x30))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass260 *)0x0;
  }
  return pCVar1;
}

