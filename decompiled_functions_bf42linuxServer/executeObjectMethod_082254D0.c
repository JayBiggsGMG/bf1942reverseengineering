// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082254D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass244::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass244::executeObjectMethod
          (ConsoleClass244 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass244)0x0;
    piVar2 = (int *)getDistLodSelectorTemplate();
    (**(code **)(*piVar2 + 0x24))(piVar2,uVar1);
  }
  return 0;
}

