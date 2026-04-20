// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A6AF0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass191::executeObjectMethod() */

ConsoleClass191 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass191::executeObjectMethod(ConsoleClass191 *this)

{
  undefined4 uVar1;
  ConsoleClass191 *pCVar2;
  int *piVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass191)0x1;
    piVar3 = (int *)getStandardMeshTemplate();
    lVar4 = (longdouble)(**(code **)(*piVar3 + 0x2c))(piVar3,uVar1);
    pCVar2 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    pCVar2 = (ConsoleClass191 *)0x0;
  }
  return pCVar2;
}

