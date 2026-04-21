// Original: getObjectSpawnerHolding
// Cleaned: getObjectSpawnerHolding
// Address: 0x085E0610


/* dice::bf::ai::AIObjectReal::getObjectSpawnerHolding() const */

undefined1 __regparm3 dice::bf::ai::AIObjectReal::getObjectSpawnerHolding(void)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int in_stack_00000004;
  
  piVar1 = *(int **)(in_stack_00000004 + 0x3c);
  piVar4 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar1 + 8))(piVar1,ref2::world::IID_ICompositeObject,0,0);
    in_ECX = extraout_ECX;
  }
  while (piVar1 = piVar4, piVar1 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar1 + 8))
                              (piVar1,ref2::world::IID_IPlayerControlObject,in_ECX,in_ECX);
    if (piVar4 != (int *)0x0) goto LAB_085e0679;
    piVar2 = (int *)piVar1[0x14];
    piVar4 = (int *)0x0;
    in_ECX = extraout_ECX_00;
    if (piVar2 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar2 + 8))
                                (piVar2,ref2::world::IID_ICompositeObject,piVar1,piVar1);
      in_ECX = extraout_ECX_01;
    }
  }
  piVar4 = (int *)0x0;
LAB_085e0679:
  if (piVar4 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar4 + 0x90))(piVar4);
  }
  return uVar3;
}

