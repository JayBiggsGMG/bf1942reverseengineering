// Original: shouldCheckCollision
// Cleaned: shouldCheckCollision
// Address: 0x08265DC0


/* dice::ref2::world::StaticResponsePhysics::shouldCheckCollision() */

bool __regparm1 dice::ref2::world::StaticResponsePhysics::shouldCheckCollision(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int *in_stack_00000004;
  undefined4 uVar5;
  int iVar6;
  
  if (((*(byte *)(in_stack_00000004[4] + 5) & 2) == 0) ||
     (iVar3 = *(int *)(in_stack_00000004[4] + 0x5c), iVar3 == 0)) {
    bVar4 = false;
  }
  else {
    uVar5 = 1;
    iVar6 = iVar3;
    iVar1 = (**(code **)(*in_stack_00000004 + 0x5c))();
    bVar4 = false;
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*in_stack_00000004 + 0x5c))();
      iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,uVar5,iVar3,iVar6);
      bVar4 = false;
      if (iVar3 != 0) {
        iVar3 = (**(code **)(*in_stack_00000004 + 0x58))();
        bVar4 = iVar3 != 0;
      }
    }
  }
  return bVar4;
}

