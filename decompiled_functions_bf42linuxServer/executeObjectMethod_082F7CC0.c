// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F7CC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass492::executeObjectMethod() */

ConsoleClass492 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass492::executeObjectMethod
          (ConsoleClass492 *this)

{
  undefined4 uVar1;
  ConsoleClass492 *pCVar2;
  int *piVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass492)0x1;
    piVar3 = (int *)getActiveTemplate(0xc4c2);
    lVar4 = (longdouble)(**(code **)(*piVar3 + 0x15c))(piVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass492)0x0;
      piVar3 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar3 + 0x158))(piVar3,uVar1);
    }
    pCVar2 = (ConsoleClass492 *)0x0;
  }
  return pCVar2;
}

