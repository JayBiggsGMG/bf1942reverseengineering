// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08236640


/* dice::ref2::world::(anonymous namespace)::ConsoleClass130::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass130::executeObjectMethod
          (ConsoleClass130 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass130)0x0;
    piVar2 = (int *)getActiveNetworkableInfo();
    (**(code **)(*piVar2 + 0x24))(piVar2,uVar1);
  }
  return 0;
}

