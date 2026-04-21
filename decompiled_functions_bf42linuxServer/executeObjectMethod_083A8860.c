// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A8860


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass199::executeObjectMethod() */

ConsoleClass199 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass199::executeObjectMethod(ConsoleClass199 *this)

{
  undefined4 uVar1;
  ConsoleClass199 *pCVar2;
  int *piVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass199)0x1;
    piVar3 = (int *)getStandardMeshTemplate();
    lVar4 = (longdouble)(**(code **)(*piVar3 + 0x70))(piVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass199)0x0;
      piVar3 = (int *)getStandardMeshTemplate();
      (**(code **)(*piVar3 + 0x6c))(piVar3,uVar1);
    }
    pCVar2 = (ConsoleClass199 *)0x0;
  }
  return pCVar2;
}

