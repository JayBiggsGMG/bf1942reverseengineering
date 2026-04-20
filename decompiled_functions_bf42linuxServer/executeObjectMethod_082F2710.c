// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F2710


/* dice::ref2::world::(anonymous namespace)::ConsoleClass467::executeObjectMethod() */

ConsoleClass467 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass467::executeObjectMethod
          (ConsoleClass467 *this)

{
  ConsoleClass467 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass467)0x1;
    piVar2 = (int *)getActiveTemplate(0xc4c2);
    uVar3 = (**(code **)(*piVar2 + 0xa0))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar3 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass467)0x0;
      piVar2 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar2 + 0x9c))(piVar2,uVar3);
    }
    pCVar1 = (ConsoleClass467 *)0x0;
  }
  return pCVar1;
}

