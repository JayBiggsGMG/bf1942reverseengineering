// Original: removeResponsePhysicsComponent
// Cleaned: removeResponsePhysicsComponent
// Address: 0x081E43E0


/* dice::ref2::world::SimpleObjectTemplate::removeResponsePhysicsComponent(dice::ref2::world::ICompositeObject*)
   const */

void __regparm3
dice::ref2::world::SimpleObjectTemplate::removeResponsePhysicsComponent(ICompositeObject *param_1)

{
  int *piVar1;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  int *in_stack_00000008;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)in_stack_00000008[0x19];
  if (piVar1 != (int *)0x0) {
    if (responsePhysicsManager != (int *)0x0) {
      (**(code **)(*responsePhysicsManager + 0x10))(responsePhysicsManager);
      in_ECX = extraout_ECX;
    }
    uVar3 = 0;
    uVar2 = IID_IResponsePhysics;
    (**(code **)(*in_stack_00000008 + 0x24))();
    (**(code **)(*piVar1 + 4))(piVar1,uVar2,uVar3,in_ECX);
  }
  return;
}

