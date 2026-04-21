// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083DA0A0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass101::executeObjectMethod() */

ConsoleClass101 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass101::executeObjectMethod(ConsoleClass101 *this)

{
  undefined1 uVar1;
  ConsoleClass101 CVar2;
  ConsoleClass101 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass101)0x1;
    piVar4 = (int *)getRealPatchTerrainTemplate();
    CVar2 = (ConsoleClass101)(**(code **)(*piVar4 + 0xb8))(piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass101)0x0;
      piVar4 = (int *)getRealPatchTerrainTemplate();
      (**(code **)(*piVar4 + 0xb4))(piVar4,uVar1);
    }
    pCVar3 = (ConsoleClass101 *)0x0;
  }
  return pCVar3;
}

