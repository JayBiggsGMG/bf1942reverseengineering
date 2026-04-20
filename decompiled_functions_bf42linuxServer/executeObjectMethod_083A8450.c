// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A8450


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass198::executeObjectMethod() */

ConsoleClass198 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass198::executeObjectMethod(ConsoleClass198 *this)

{
  ConsoleClass198 *pCVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass198)0x1;
    piVar2 = (int *)getStandardMeshTemplate();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x68))(piVar2);
    *(undefined4 *)(this + 0xa4) = *puVar3;
    *(undefined4 *)(this + 0xa8) = puVar3[1];
    *(undefined4 *)(this + 0xac) = puVar3[2];
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar3 = *(undefined4 **)(this + 0x20);
      local_1c = *puVar3;
      local_18 = puVar3[1];
      local_14 = puVar3[2];
      this[0xa0] = (ConsoleClass198)0x0;
      piVar2 = (int *)getStandardMeshTemplate();
      (**(code **)(*piVar2 + 100))(piVar2,&local_1c);
    }
    pCVar1 = (ConsoleClass198 *)0x0;
  }
  return pCVar1;
}

