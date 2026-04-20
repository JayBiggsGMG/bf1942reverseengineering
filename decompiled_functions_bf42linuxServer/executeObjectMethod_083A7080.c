// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A7080


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass193::executeObjectMethod() */

ConsoleClass193 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass193::executeObjectMethod(ConsoleClass193 *this)

{
  undefined4 uVar1;
  ConsoleClass193 *pCVar2;
  int *piVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass193)0x1;
    piVar3 = (int *)getStandardMeshTemplate();
    lVar4 = (longdouble)(**(code **)(*piVar3 + 0x38))(piVar3);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass193)0x0;
      piVar3 = (int *)getStandardMeshTemplate();
      (**(code **)(*piVar3 + 0x34))(piVar3,uVar1);
    }
    pCVar2 = (ConsoleClass193 *)0x0;
  }
  return pCVar2;
}

