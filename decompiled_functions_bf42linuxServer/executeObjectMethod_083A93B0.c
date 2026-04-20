// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A93B0


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass210::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass210::executeObjectMethod(ConsoleClass210 *this)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass210)0x0;
    piVar2 = (int *)getTreeMesh();
    (**(code **)(*piVar2 + 0x38))(piVar2,uVar1);
  }
  return 0;
}

