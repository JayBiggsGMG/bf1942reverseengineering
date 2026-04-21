// Original: release
// Cleaned: release
// Address: 0x08263D80


/* dice::ref2::world::ResponsePhysics::release() */

int __regparm1 dice::ref2::world::ResponsePhysics::release(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(in_stack_00000004 + 0xc) + -1;
  *(int *)(in_stack_00000004 + 0xc) = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*mMemoryPool + 0x10))(mMemoryPool);
  }
  return iVar1;
}

