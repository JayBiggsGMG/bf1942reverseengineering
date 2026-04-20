// Original: release
// Cleaned: release
// Address: 0x0825D860


/* dice::ref2::world::PointPhysicsNode::release() */

int __regparm1 dice::ref2::world::PointPhysicsNode::release(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(in_stack_00000004 + 8) + -1;
  *(int *)(in_stack_00000004 + 8) = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*mMemoryPool + 0x10))(mMemoryPool);
  }
  return iVar1;
}

