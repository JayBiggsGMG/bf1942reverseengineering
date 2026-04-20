// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F5E00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass482::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass482::executeObjectMethod
          (ConsoleClass482 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass482)0x0;
    piVar2 = (int *)getActiveTemplate(0xc4c2);
    (**(code **)(*piVar2 + 0xf4))(piVar2,uVar1);
  }
  return 0;
}

