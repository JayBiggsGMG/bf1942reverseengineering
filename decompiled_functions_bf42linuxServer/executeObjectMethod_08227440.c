// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08227440


/* dice::ref2::world::(anonymous namespace)::ConsoleClass257::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass257::executeObjectMethod
          (ConsoleClass257 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass257)0x0;
    piVar2 = (int *)getDistCompareLodSelectorTemplate2();
    (**(code **)(*piVar2 + 0x24))(piVar2,uVar1);
  }
  return 0;
}

