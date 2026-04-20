// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F5860


/* dice::ref2::world::(anonymous namespace)::ConsoleClass480::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass480::executeObjectMethod
          (ConsoleClass480 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass480)0x0;
    piVar2 = (int *)getActiveTemplate(0xc4c2);
    (**(code **)(*piVar2 + 0xd4))(piVar2,uVar1);
  }
  return 0;
}

