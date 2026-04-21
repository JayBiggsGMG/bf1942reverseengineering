// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F5B30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass481::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass481::executeObjectMethod
          (ConsoleClass481 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass481)0x0;
    piVar2 = (int *)getActiveTemplate(0xc4c2);
    (**(code **)(*piVar2 + 0xe4))(piVar2,uVar1);
  }
  return 0;
}

