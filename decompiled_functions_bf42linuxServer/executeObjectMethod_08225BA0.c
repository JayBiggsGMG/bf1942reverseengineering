// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08225BA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass246::executeObjectMethod() */

ConsoleClass246 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass246::executeObjectMethod
          (ConsoleClass246 *this)

{
  ConsoleClass246 *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass246)0x1;
    piVar2 = (int *)getDistLodSelectorTemplate();
    uVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2);
    *(undefined4 *)(this + 0xa4) = uVar3;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass246 *)0x0;
  }
  return pCVar1;
}

