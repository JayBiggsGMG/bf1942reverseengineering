// Original: immediateDestroy
// Cleaned: immediateDestroy
// Address: 0x08273DF0


/* dice::ref2::world::BFSoldier::immediateDestroy() */

void __regparm1 dice::ref2::world::BFSoldier::immediateDestroy(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int in_stack_00000004;
  
  piVar4 = *(int **)(in_stack_00000004 + 0x50);
  if (piVar4 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject);
    uVar3 = extraout_ECX;
    while (piVar2 = piVar4, piVar2 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar2 + 8))(piVar2,IID_IPlayerControlObject,uVar3,uVar3);
      if (piVar4 != (int *)0x0) goto LAB_08273e50;
      piVar1 = (int *)piVar2[0x14];
      piVar4 = (int *)0x0;
      uVar3 = extraout_ECX_00;
      if (piVar1 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar2,piVar2);
        uVar3 = extraout_ECX_01;
      }
    }
    piVar4 = (int *)0x0;
LAB_08273e50:
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x24))(piVar4,0,piVar4,piVar4);
    }
  }
  (**(code **)(*objectManager + 0x90))(objectManager);
  BCompositeObject<dice::ref2::world::IPlayerObject>::immediateDestroy();
  return;
}

