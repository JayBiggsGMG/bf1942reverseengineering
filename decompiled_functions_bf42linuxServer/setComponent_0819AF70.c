// Original: setComponent
// Cleaned: setComponent
// Address: 0x0819AF70


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setComponent(unsigned
   int, dice::ref2::IBase*) */

undefined1 __regparm3
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::setComponent
          (uint param_1,IBase *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  ulonglong uVar4;
  int in_stack_00000004;
  int in_stack_00000008;
  int *in_stack_0000000c;
  
  piVar3 = (int *)0x0;
  if (in_stack_0000000c != (int *)0x0) {
    param_1 = (**(code **)(*in_stack_0000000c + 8))();
    piVar3 = (int *)param_1;
  }
  uVar4 = (ulonglong)param_1;
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0xc))(piVar3);
  }
  if (in_stack_00000008 == IID_IPhysicsNode) {
    if (in_stack_0000000c == (int *)0x0) {
      piVar3 = *(int **)(in_stack_00000004 + 0x60);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        *(undefined4 *)(in_stack_00000004 + 0x60) = 0;
      }
      *(undefined4 *)(in_stack_00000004 + 0x60) = 0;
    }
    else {
      uVar2 = (**(code **)(*in_stack_0000000c + 8))();
      piVar3 = *(int **)(in_stack_00000004 + 0x60);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        *(undefined4 *)(in_stack_00000004 + 0x60) = 0;
      }
      *(undefined4 *)(in_stack_00000004 + 0x60) = uVar2;
    }
    if (in_stack_0000000c != (int *)0x0) {
      (**(code **)*in_stack_0000000c)();
    }
    uVar1 = 1;
  }
  else {
    uVar1 = BObject<dice::ref2::world::ICompositeObject>::setComponent
                      ((uint)uVar4,(IBase *)(uVar4 >> 0x20));
  }
  return uVar1;
}

