// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08225E60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass248::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass248::executeObjectMethod
          (ConsoleClass248 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass248)0x0;
    piVar2 = (int *)getCompareLodSelectorTemplate();
    (**(code **)(*piVar2 + 0x24))(piVar2,uVar1);
  }
  return 0;
}

