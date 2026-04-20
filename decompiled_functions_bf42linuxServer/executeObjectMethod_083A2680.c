// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A2680


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass159::executeObjectMethod() */

ConsoleClass159 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass159::executeObjectMethod(ConsoleClass159 *this)

{
  undefined1 uVar1;
  ConsoleClass159 CVar2;
  ConsoleClass159 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass159)0x1;
    piVar4 = (int *)getTreeMeshTemplate();
    CVar2 = (ConsoleClass159)(**(code **)(*piVar4 + 0xc0))(piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass159)0x0;
      piVar4 = (int *)getTreeMeshTemplate();
      (**(code **)(*piVar4 + 0xbc))(piVar4,uVar1);
    }
    pCVar3 = (ConsoleClass159 *)0x0;
  }
  return pCVar3;
}

