// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082BD0A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass138::executeObjectMethod() */

ConsoleClass138 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass138::executeObjectMethod
          (ConsoleClass138 *this)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass138)0x1;
    iVar3 = (**(code **)(*objectManager + 0x58))(objectManager);
    if (((iVar3 == 0) || (piVar2 = *(int **)(iVar3 + 0x4c), piVar2 == (int *)0x0)) ||
       (iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2), iVar4 != CID_ObjectSpawnerTemplate)) {
      iVar3 = 0;
    }
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar3 + 0x138);
    return this + 0xa4;
  }
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass138)0x0;
    iVar3 = (**(code **)(*objectManager + 0x58))(objectManager);
    if (((iVar3 == 0) || (piVar2 = *(int **)(iVar3 + 0x4c), piVar2 == (int *)0x0)) ||
       (iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2), iVar4 != CID_ObjectSpawnerTemplate)) {
      iVar3 = 0;
    }
    *(undefined4 *)(iVar3 + 0x138) = uVar1;
    *(undefined4 *)(iVar3 + 0x134) = uVar1;
  }
  return (ConsoleClass138 *)0x0;
}

