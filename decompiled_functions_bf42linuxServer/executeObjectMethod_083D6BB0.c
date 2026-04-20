// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083D6BB0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass87::executeObjectMethod() */

ConsoleClass87 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass87::executeObjectMethod(ConsoleClass87 *this)

{
  undefined4 uVar1;
  ConsoleClass87 *pCVar2;
  int *piVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass87)0x1;
    piVar3 = (int *)getPatchTerrainTemplate();
    lVar4 = (longdouble)(**(code **)(*piVar3 + 0x48))(piVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass87)0x0;
      piVar3 = (int *)getPatchTerrainTemplate();
      (**(code **)(*piVar3 + 0x44))(piVar3,uVar1);
    }
    pCVar2 = (ConsoleClass87 *)0x0;
  }
  return pCVar2;
}

