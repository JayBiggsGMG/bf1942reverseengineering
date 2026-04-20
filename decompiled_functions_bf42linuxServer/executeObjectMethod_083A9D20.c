// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A9D20


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass215::executeObjectMethod() */

ConsoleClass215 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass215::executeObjectMethod(ConsoleClass215 *this)

{
  ConsoleClass215 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass215)0x1;
    piVar2 = (int *)getSimpleGeom();
    uVar3 = (**(code **)(*piVar2 + 0x34))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar3 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass215)0x0;
      piVar2 = (int *)getSimpleGeom();
      (**(code **)(*piVar2 + 0x30))(piVar2,uVar3);
    }
    pCVar1 = (ConsoleClass215 *)0x0;
  }
  return pCVar1;
}

