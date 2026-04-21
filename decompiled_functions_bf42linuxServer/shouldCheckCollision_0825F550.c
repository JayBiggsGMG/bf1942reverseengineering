// Original: shouldCheckCollision
// Cleaned: shouldCheckCollision
// Address: 0x0825F550


/* dice::ref2::world::ResponsePhysics::shouldCheckCollision() */

bool __regparm3 dice::ref2::world::ResponsePhysics::shouldCheckCollision(void)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  int *in_stack_00000004;
  undefined4 uVar4;
  
  if (((*(byte *)(in_stack_00000004[4] + 5) & 2) == 0) ||
     (*(int *)(in_stack_00000004[4] + 0x5c) == 0)) {
    bVar3 = false;
  }
  else {
    uVar4 = 1;
    iVar1 = (**(code **)(*in_stack_00000004 + 0x5c))();
    bVar3 = false;
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*in_stack_00000004 + 0x5c))();
      iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,uVar4);
      bVar3 = false;
      if (iVar1 != 0) {
        iVar1 = (**(code **)(*in_stack_00000004 + 0x58))();
        bVar3 = iVar1 != 0;
      }
    }
  }
  return bVar3;
}

