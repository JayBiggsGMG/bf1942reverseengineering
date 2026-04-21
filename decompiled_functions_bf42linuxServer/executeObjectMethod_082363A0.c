// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082363A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass129::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass129::executeObjectMethod
          (ConsoleClass129 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass129)0x0;
    piVar2 = (int *)getActiveNetworkableInfo();
    (**(code **)(*piVar2 + 0x1c))(piVar2,uVar1);
  }
  return 0;
}

