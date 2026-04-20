// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A8040


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass197::executeObjectMethod() */

ConsoleClass197 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass197::executeObjectMethod(ConsoleClass197 *this)

{
  undefined1 uVar1;
  ConsoleClass197 CVar2;
  ConsoleClass197 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass197)0x1;
    piVar4 = (int *)getStandardMeshTemplate();
    CVar2 = (ConsoleClass197)(**(code **)(*piVar4 + 0x60))(piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass197)0x0;
      piVar4 = (int *)getStandardMeshTemplate();
      (**(code **)(*piVar4 + 0x5c))(piVar4,uVar1);
    }
    pCVar3 = (ConsoleClass197 *)0x0;
  }
  return pCVar3;
}

