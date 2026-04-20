// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x083DA490


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass103::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass103::executeObjectMethod(ConsoleClass103 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass103)0x0;
    piVar3 = (int *)getPatchTerrainTemplate();
    (**(code **)(*piVar3 + 0xa4))(piVar3,uVar1,uVar2);
  }
  return 0;
}

