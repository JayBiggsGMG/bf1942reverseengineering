// Original: getObjectSpawner
// Cleaned: getObjectSpawner
// Address: 0x085E2660


/* dice::bf::ai::AIObjectShared::getObjectSpawner() const */

undefined4 __regparm3 dice::bf::ai::AIObjectShared::getObjectSpawner(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  int in_stack_00000004;
  
  piVar3 = *(int **)(in_stack_00000004 + 0x34);
  piVar2 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_ICompositeObject,0,0);
    in_ECX = extraout_ECX;
  }
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 8))
                              (piVar2,ref2::world::IID_IPlayerControlObject,in_ECX,in_ECX);
    if (piVar3 != (int *)0x0) goto LAB_085e26c9;
    piVar3 = (int *)piVar2[0x14];
    piVar2 = (int *)0x0;
    in_ECX = extraout_ECX_00;
    if (piVar3 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_ICompositeObject,0,0);
      in_ECX = extraout_ECX_01;
    }
  }
  piVar3 = (int *)0x0;
LAB_085e26c9:
  uVar4 = 0;
  if (piVar3 != (int *)0x0) {
    iVar5 = *ref2::world::objectManager;
    uVar4 = (**(code **)(*piVar3 + 0x88))(piVar3);
    piVar3 = (int *)(**(code **)(iVar5 + 0xb4))(ref2::world::objectManager,uVar4);
    uVar4 = 0;
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_ICompositeObject,0,0);
      uVar4 = extraout_ECX_02;
      while (piVar2 = piVar3, piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 8))
                                  (piVar2,ref2::world::IID_IPlayerControlObject,uVar4,uVar4);
        if (piVar3 != (int *)0x0) goto LAB_085e2759;
        piVar1 = (int *)piVar2[0x14];
        piVar3 = (int *)0x0;
        uVar4 = extraout_ECX_03;
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar1 + 8))
                                    (piVar1,ref2::world::IID_ICompositeObject,piVar2,piVar2);
          uVar4 = extraout_ECX_04;
        }
      }
      piVar3 = (int *)0x0;
LAB_085e2759:
      uVar4 = 0;
      if (piVar3 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_IObject,piVar2,piVar2);
        uVar4 = *(undefined4 *)(iVar5 + 0x58);
      }
    }
  }
  return uVar4;
}

