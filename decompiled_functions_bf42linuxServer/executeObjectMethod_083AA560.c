// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083AA560


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass222::executeObjectMethod() */

ConsoleClass222 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass222::executeObjectMethod(ConsoleClass222 *this)

{
  undefined4 uVar1;
  ConsoleClass222 *pCVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass222)0x1;
    piVar3 = (int *)getSimpleGeom();
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x4c))(piVar3);
    uVar1 = puVar4[1];
    *(undefined4 *)(this + 0xa4) = *puVar4;
    *(undefined4 *)(this + 0xa8) = uVar1;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      local_10 = (*(undefined4 **)(this + 0x20))[1];
      local_14 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass222)0x0;
      piVar3 = (int *)getSimpleGeom();
      (**(code **)(*piVar3 + 0x48))(piVar3,&local_14);
    }
    pCVar2 = (ConsoleClass222 *)0x0;
  }
  return pCVar2;
}

