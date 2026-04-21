// Original: getObjectSpawnerHolding
// Cleaned: getObjectSpawnerHolding
// Address: 0x085E25C0


/* dice::bf::ai::AIObjectShared::getObjectSpawnerHolding() const */

undefined1 __regparm3 dice::bf::ai::AIObjectShared::getObjectSpawnerHolding(void)

{
  int *piVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *piVar5;
  int in_stack_00000004;
  
  piVar5 = *(int **)(in_stack_00000004 + 0x34);
  piVar3 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar5 + 8))(piVar5,ref2::world::IID_ICompositeObject,0,0);
    in_ECX = extraout_ECX;
  }
  while (piVar5 = piVar3, piVar5 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar5 + 8))(piVar5,ref2::world::IID_IPlayerControlObject,in_ECX,in_ECX);
    if (iVar4 != 0) goto LAB_085e2629;
    piVar1 = (int *)piVar5[0x14];
    piVar3 = (int *)0x0;
    in_ECX = extraout_ECX_00;
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 8))
                                (piVar1,ref2::world::IID_ICompositeObject,piVar5,piVar5);
      in_ECX = extraout_ECX_01;
    }
  }
  iVar4 = 0;
LAB_085e2629:
  piVar5 = (int *)(iVar4 - 0x104U & (iVar4 == 0) - 1);
  if (piVar5 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar5 + 0x184))(piVar5);
  }
  return uVar2;
}

