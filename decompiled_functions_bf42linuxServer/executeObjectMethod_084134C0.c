// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084134C0


/* dice::ref2::io::(anonymous namespace)::ConsoleClass389::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass389::executeObjectMethod(ConsoleClass389 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass389)0x0;
    piVar2 = (int *)getActiveControlMap();
    (**(code **)(*piVar2 + 0x54))(piVar2,uVar1);
  }
  return 0;
}

