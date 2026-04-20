// Original: getRotationalSpeed
// Cleaned: getRotationalSpeed
// Address: 0x085DCA90


/* dice::bf::ai::AIObjectMobile::getRotationalSpeed() */

void __thiscall dice::bf::ai::AIObjectMobile::getRotationalSpeed(AIObjectMobile *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x28))
                            (piVar1,ref2::world::IID_IPhysicsNode,ref2::world::IID_IPhysicsNode);
  (**(code **)(*piVar1 + 0x3c))(piVar1);
  return;
}

