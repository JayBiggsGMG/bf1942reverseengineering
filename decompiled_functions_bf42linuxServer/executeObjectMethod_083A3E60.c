// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A3E60


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass166::executeObjectMethod() */

ConsoleClass166 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass166::executeObjectMethod(ConsoleClass166 *this)

{
  undefined4 uVar1;
  ConsoleClass166 *pCVar2;
  int *piVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass166)0x1;
    piVar3 = (int *)getTreeMeshTemplate();
    lVar4 = (longdouble)(**(code **)(*piVar3 + 0xa8))(piVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass166)0x0;
      piVar3 = (int *)getTreeMeshTemplate();
      (**(code **)(*piVar3 + 0xa4))(piVar3,uVar1);
    }
    pCVar2 = (ConsoleClass166 *)0x0;
  }
  return pCVar2;
}

