// Original: release
// Cleaned: release
// Address: 0x082663E0


/* dice::ref2::world::StaticResponsePhysics::release() */

int __regparm1 dice::ref2::world::StaticResponsePhysics::release(void)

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

