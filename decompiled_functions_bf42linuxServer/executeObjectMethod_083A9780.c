// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083A9780


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass211::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass211::executeObjectMethod(ConsoleClass211 *this)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(this + 0x1c) == 2) {
    local_10 = (*(undefined4 **)(this + 0x20))[1];
    local_14 = **(undefined4 **)(this + 0x20);
    uVar1 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass211)0x0;
    piVar2 = (int *)getTreeMesh();
    (**(code **)(*piVar2 + 0x3c))(piVar2,&local_14,uVar1);
  }
  return 0;
}

