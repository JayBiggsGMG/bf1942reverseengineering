// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083D7810


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass90::executeObjectMethod() */

ConsoleClass90 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass90::executeObjectMethod(ConsoleClass90 *this)

{
  ConsoleClass90 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass90)0x1;
    piVar2 = (int *)getPatchTerrainTemplate();
    uVar3 = (**(code **)(*piVar2 + 0x60))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar3 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass90)0x0;
      piVar2 = (int *)getPatchTerrainTemplate();
      (**(code **)(*piVar2 + 0x5c))(piVar2,uVar3);
    }
    pCVar1 = (ConsoleClass90 *)0x0;
  }
  return pCVar1;
}

