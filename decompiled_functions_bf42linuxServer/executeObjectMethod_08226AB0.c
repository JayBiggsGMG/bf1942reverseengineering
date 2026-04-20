// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08226AB0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass253::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass253::executeObjectMethod
          (ConsoleClass253 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass253)0x0;
    piVar2 = (int *)getDistCompareLodSelectorTemplate();
    (**(code **)(*piVar2 + 0x28))(piVar2,uVar1);
  }
  return 0;
}

