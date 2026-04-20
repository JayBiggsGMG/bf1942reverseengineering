// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08228190


/* dice::ref2::world::(anonymous namespace)::ConsoleClass261::executeObjectMethod() */

ConsoleClass261 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass261::executeObjectMethod
          (ConsoleClass261 *this)

{
  undefined1 uVar1;
  ConsoleClass261 CVar2;
  ConsoleClass261 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass261)0x1;
    piVar4 = (int *)getDistCompareLodSelectorTemplate2();
    CVar2 = (ConsoleClass261)(**(code **)(*piVar4 + 0x38))(piVar4);
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass261)0x0;
      piVar4 = (int *)getDistCompareLodSelectorTemplate2();
      (**(code **)(*piVar4 + 0x34))(piVar4,uVar1);
    }
    pCVar3 = (ConsoleClass261 *)0x0;
  }
  return pCVar3;
}

