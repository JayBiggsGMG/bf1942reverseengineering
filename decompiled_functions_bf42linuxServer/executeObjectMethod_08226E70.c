// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08226E70


/* dice::ref2::world::(anonymous namespace)::ConsoleClass254::executeObjectMethod() */

ConsoleClass254 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass254::executeObjectMethod
          (ConsoleClass254 *this)

{
  undefined4 uVar1;
  ConsoleClass254 *pCVar2;
  int *piVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass254)0x1;
    piVar3 = (int *)getDistCompareLodSelectorTemplate();
    lVar4 = (longdouble)(**(code **)(*piVar3 + 0x2c))(piVar3,uVar1);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    pCVar2 = (ConsoleClass254 *)0x0;
  }
  return pCVar2;
}

