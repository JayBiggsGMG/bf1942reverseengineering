// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082368E0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass131::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass131::executeObjectMethod
          (ConsoleClass131 *this)

{
  undefined1 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass131)0x0;
    piVar2 = (int *)getActiveNetworkableInfo();
    (**(code **)(*piVar2 + 0x2c))(piVar2,uVar1);
  }
  return 0;
}

