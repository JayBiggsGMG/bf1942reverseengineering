// Original: handleDamage
// Cleaned: handleDamage
// Address: 0x081E22A0


/* dice::ref2::world::SimpleObject::handleDamage(float) */

void __regparm1 dice::ref2::world::SimpleObject::handleDamage(float param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *in_stack_00000004;
  float in_stack_00000008;
  
  piVar3 = (int *)0x0;
  if (in_stack_00000004 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*in_stack_00000004 + 8))();
  }
  while (piVar2 = piVar3, piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x28))(piVar2,0xc4a4,0xc4a4,piVar2,param_1);
    if (piVar3 != (int *)0x0) goto LAB_081e2301;
    piVar1 = (int *)piVar2[0x14];
    piVar3 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 8))(piVar1,IID_ICompositeObject,piVar2,piVar2);
    }
  }
  piVar3 = (int *)0x0;
LAB_081e2301:
  if (piVar3 != (int *)0x0) {
    if (in_stack_00000008 <= 0.0) {
      in_stack_00000008 = -in_stack_00000008;
      (**(code **)(*piVar3 + 0x24))(piVar3,in_stack_00000008,piVar2,piVar2);
    }
    else {
      (**(code **)(*piVar3 + 0x20))(piVar3,in_stack_00000008);
    }
  }
  return;
}

