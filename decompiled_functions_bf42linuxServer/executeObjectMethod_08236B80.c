// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08236B80


/* dice::ref2::world::(anonymous namespace)::ConsoleClass132::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass132::executeObjectMethod
          (ConsoleClass132 *this)

{
  undefined1 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass132)0x0;
    piVar2 = (int *)getActiveNetworkableInfo();
    (**(code **)(*piVar2 + 0x34))(piVar2,uVar1);
  }
  return 0;
}

