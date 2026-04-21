// Original: release
// Cleaned: release
// Address: 0x08254C40


/* dice::ref2::world::PhysicsFloatingBundle::release() */

int __regparm1 dice::ref2::world::PhysicsFloatingBundle::release(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(in_stack_00000004 + 0x98) + -1;
  *(int *)(in_stack_00000004 + 0x98) = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*PhysicsNode::mMemoryPool + 0x10))(PhysicsNode::mMemoryPool);
  }
  return iVar1;
}

