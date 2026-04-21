// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A5270


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass177::executeObjectMethod() */

ConsoleClass177 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass177::executeObjectMethod(ConsoleClass177 *this)

{
  undefined4 uVar1;
  ConsoleClass177 *pCVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass177)0x1;
    piVar3 = (int *)getSimpleGeomTemplate();
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x38))(piVar3);
    uVar1 = puVar4[1];
    *(undefined4 *)(this + 0xa4) = *puVar4;
    *(undefined4 *)(this + 0xa8) = uVar1;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      local_10 = (*(undefined4 **)(this + 0x20))[1];
      local_14 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass177)0x0;
      piVar3 = (int *)getSimpleGeomTemplate();
      (**(code **)(*piVar3 + 0x34))(piVar3,&local_14);
    }
    pCVar2 = (ConsoleClass177 *)0x0;
  }
  return pCVar2;
}

