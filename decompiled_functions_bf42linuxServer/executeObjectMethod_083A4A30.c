// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A4A30


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass170::executeObjectMethod() */

ConsoleClass170 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass170::executeObjectMethod(ConsoleClass170 *this)

{
  ConsoleClass170 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass170)0x1;
    piVar2 = (int *)getSimpleGeomTemplate();
    uVar3 = (**(code **)(*piVar2 + 0x20))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar3 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass170)0x0;
      piVar2 = (int *)getSimpleGeomTemplate();
      (**(code **)(*piVar2 + 0x1c))(piVar2,uVar3);
    }
    pCVar1 = (ConsoleClass170 *)0x0;
  }
  return pCVar1;
}

