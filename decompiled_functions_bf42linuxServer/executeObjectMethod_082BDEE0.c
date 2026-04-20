// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082BDEE0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass143::executeObjectMethod() */

ConsoleClass143 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass143::executeObjectMethod
          (ConsoleClass143 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass143)0x1;
    iVar6 = (**(code **)(*objectManager + 0x58))(objectManager);
    if (((iVar6 == 0) || (piVar5 = *(int **)(iVar6 + 0x4c), piVar5 == (int *)0x0)) ||
       (iVar7 = (**(code **)(*piVar5 + 0xc))(piVar5), iVar7 != CID_ObjectSpawnerTemplate)) {
      iVar6 = 0;
    }
    uVar2 = *(undefined4 *)(iVar6 + 0x154);
    uVar3 = *(undefined4 *)(iVar6 + 0x158);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar6 + 0x150);
    *(undefined4 *)(this + 0xa8) = uVar2;
    *(undefined4 *)(this + 0xac) = uVar3;
    return this + 0xa4;
  }
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    this[0xa0] = (ConsoleClass143)0x0;
    iVar6 = (**(code **)(*objectManager + 0x58))(objectManager);
    if (((iVar6 == 0) || (piVar5 = *(int **)(iVar6 + 0x4c), piVar5 == (int *)0x0)) ||
       (iVar7 = (**(code **)(*piVar5 + 0xc))(piVar5), iVar7 != CID_ObjectSpawnerTemplate)) {
      iVar6 = 0;
    }
    *(undefined4 *)(iVar6 + 0x150) = uVar2;
    *(undefined4 *)(iVar6 + 0x154) = uVar3;
    *(undefined4 *)(iVar6 + 0x158) = uVar4;
  }
  return (ConsoleClass143 *)0x0;
}

