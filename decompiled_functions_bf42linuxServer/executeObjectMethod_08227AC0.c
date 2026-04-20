// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08227AC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass259::executeObjectMethod() */

ConsoleClass259 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass259::executeObjectMethod
          (ConsoleClass259 *this)

{
  undefined4 uVar1;
  ConsoleClass259 *pCVar2;
  int *piVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass259)0x1;
    piVar3 = (int *)getDistCompareLodSelectorTemplate2();
    lVar4 = (longdouble)(**(code **)(*piVar3 + 0x2c))(piVar3,uVar1);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    pCVar2 = (ConsoleClass259 *)0x0;
  }
  return pCVar2;
}

