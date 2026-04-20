// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082FB180


/* dice::ref2::world::(anonymous namespace)::ConsoleClass506::executeObjectMethod() */

ConsoleClass506 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass506::executeObjectMethod
          (ConsoleClass506 *this)

{
  undefined4 uVar1;
  ConsoleClass506 *pCVar2;
  int *piVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass506)0x1;
    piVar3 = (int *)getActiveTemplate(0xc4c2);
    lVar4 = (longdouble)(**(code **)(*piVar3 + 0x18c))(piVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass506)0x0;
      piVar3 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar3 + 0x188))(piVar3,uVar1);
    }
    pCVar2 = (ConsoleClass506 *)0x0;
  }
  return pCVar2;
}

