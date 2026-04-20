// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A2270


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass158::executeObjectMethod() */

ConsoleClass158 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass158::executeObjectMethod(ConsoleClass158 *this)

{
  undefined4 uVar1;
  ConsoleClass158 *pCVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass158)0x1;
    piVar3 = (int *)getTreeMeshTemplate();
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x80))(piVar3);
    uVar1 = puVar4[1];
    *(undefined4 *)(this + 0xa4) = *puVar4;
    *(undefined4 *)(this + 0xa8) = uVar1;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      local_10 = (*(undefined4 **)(this + 0x20))[1];
      local_14 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass158)0x0;
      piVar3 = (int *)getTreeMeshTemplate();
      (**(code **)(*piVar3 + 0x7c))(piVar3,&local_14);
    }
    pCVar2 = (ConsoleClass158 *)0x0;
  }
  return pCVar2;
}

