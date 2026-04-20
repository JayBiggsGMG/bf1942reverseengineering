// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0839FBF0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass148::executeObjectMethod() */

ConsoleClass148 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass148::executeObjectMethod(ConsoleClass148 *this)

{
  undefined1 uVar1;
  ConsoleClass148 CVar2;
  ConsoleClass148 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass148)0x1;
    piVar4 = (int *)getTreeMeshTemplate();
    CVar2 = (ConsoleClass148)(**(code **)(*piVar4 + 0x30))(piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass148)0x0;
      piVar4 = (int *)getTreeMeshTemplate();
      (**(code **)(*piVar4 + 0x2c))(piVar4,uVar1);
    }
    pCVar3 = (ConsoleClass148 *)0x0;
  }
  return pCVar3;
}

