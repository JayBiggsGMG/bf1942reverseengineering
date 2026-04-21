// Original: getSpeed
// Cleaned: getSpeed
// Address: 0x085DCC70


/* dice::bf::ai::AIObjectMobile::getSpeed() */

void __thiscall dice::bf::ai::AIObjectMobile::getSpeed(AIObjectMobile *this)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x28))
                            (piVar1,ref2::world::IID_IPhysicsNode,ref2::world::IID_IPhysicsNode);
  (**(code **)(*piVar1 + 0x38))(piVar1);
  return;
}

