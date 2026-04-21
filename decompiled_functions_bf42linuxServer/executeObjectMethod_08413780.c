// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08413780


/* dice::ref2::io::(anonymous namespace)::ConsoleClass390::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass390::executeObjectMethod(ConsoleClass390 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass390)0x0;
    piVar2 = (int *)getActiveControlMap();
    (**(code **)(*piVar2 + 0x58))(piVar2,uVar1);
  }
  return 0;
}

