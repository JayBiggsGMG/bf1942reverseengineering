// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083DA850


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass106::executeObjectMethod() */

ConsoleClass106 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass106::executeObjectMethod(ConsoleClass106 *this)

{
  undefined1 uVar1;
  ConsoleClass106 CVar2;
  ConsoleClass106 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass106)0x1;
    piVar4 = (int *)getTerrain();
    CVar2 = (ConsoleClass106)(**(code **)(*piVar4 + 0x18))(piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass106)0x0;
      piVar4 = (int *)getTerrain();
      (**(code **)(*piVar4 + 0x14))(piVar4,uVar1);
    }
    pCVar3 = (ConsoleClass106 *)0x0;
  }
  return pCVar3;
}

