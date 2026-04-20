// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A5C00


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass181::executeObjectMethod() */

ConsoleClass181 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass181::executeObjectMethod(ConsoleClass181 *this)

{
  ConsoleClass181 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass181)0x1;
    piVar2 = (int *)getStandardMeshTemplate();
    uVar3 = (**(code **)(*piVar2 + 0x24))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass181 *)0x0;
  }
  return pCVar1;
}

