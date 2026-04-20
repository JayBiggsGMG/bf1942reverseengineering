// Original: removePhysicsNodeComponent
// Cleaned: removePhysicsNodeComponent
// Address: 0x081E4810


/* dice::ref2::world::SimpleObjectTemplate::removePhysicsNodeComponent(dice::ref2::world::ICompositeObject*)
   const */

ICompositeObject * __regparm3
dice::ref2::world::SimpleObjectTemplate::removePhysicsNodeComponent(ICompositeObject *param_1)

{
  int *piVar1;
  int *in_stack_00000008;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)in_stack_00000008[0x18];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*physicsNodeManager + 0x10))(physicsNodeManager,piVar1);
    uVar3 = 0;
    uVar2 = IID_IPhysicsNode;
    (**(code **)(*in_stack_00000008 + 0x24))();
    param_1 = (ICompositeObject *)(**(code **)(*piVar1 + 4))(piVar1,uVar2,uVar3);
  }
  return param_1;
}

