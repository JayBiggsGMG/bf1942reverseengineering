// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083D6FD0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass88::executeObjectMethod() */

ConsoleClass88 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass88::executeObjectMethod(ConsoleClass88 *this)

{
  ConsoleClass88 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass88)0x1;
    piVar2 = (int *)getPatchTerrainTemplate();
    uVar3 = (**(code **)(*piVar2 + 0x50))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar3 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass88)0x0;
      piVar2 = (int *)getPatchTerrainTemplate();
      (**(code **)(*piVar2 + 0x4c))(piVar2,uVar3);
    }
    pCVar1 = (ConsoleClass88 *)0x0;
  }
  return pCVar1;
}

