// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F80D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass493::executeObjectMethod() */

ConsoleClass493 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass493::executeObjectMethod
          (ConsoleClass493 *this)

{
  undefined4 uVar1;
  ConsoleClass493 *pCVar2;
  int *piVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass493)0x1;
    piVar3 = (int *)getActiveTemplate(0xc4c2);
    lVar4 = (longdouble)(**(code **)(*piVar3 + 0x164))(piVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass493)0x0;
      piVar3 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar3 + 0x160))(piVar3,uVar1);
    }
    pCVar2 = (ConsoleClass493 *)0x0;
  }
  return pCVar2;
}

