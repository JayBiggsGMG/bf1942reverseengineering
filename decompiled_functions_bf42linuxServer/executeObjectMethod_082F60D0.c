// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F60D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass483::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass483::executeObjectMethod
          (ConsoleClass483 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass483)0x0;
    piVar2 = (int *)getActiveTemplate(0xc4c2);
    (**(code **)(*piVar2 + 0x104))(piVar2,uVar1);
  }
  return 0;
}

