// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A1CA0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass156::executeObjectMethod() */

ConsoleClass156 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass156::executeObjectMethod(ConsoleClass156 *this)

{
  undefined4 uVar1;
  ConsoleClass156 *pCVar2;
  int *piVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass156)0x1;
    piVar3 = (int *)getTreeMeshTemplate();
    lVar4 = (longdouble)(**(code **)(*piVar3 + 0x70))(piVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass156)0x0;
      piVar3 = (int *)getTreeMeshTemplate();
      (**(code **)(*piVar3 + 0x6c))(piVar3,uVar1);
    }
    pCVar2 = (ConsoleClass156 *)0x0;
  }
  return pCVar2;
}

