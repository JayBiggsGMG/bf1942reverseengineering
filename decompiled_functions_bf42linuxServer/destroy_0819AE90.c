// Original: destroy
// Cleaned: destroy
// Address: 0x0819AE90


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::destroy() */

void __regparm1
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::destroy(void)

{
  int *piVar1;
  undefined4 in_EAX;
  BObject<dice::ref2::world::ICompositeObject> *in_stack_00000004;
  
  if (in_stack_00000004[0xd0] == (BObject<dice::ref2::world::ICompositeObject>)0x0) {
    piVar1 = *(int **)(in_stack_00000004 + 0x50);
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 0x84))(piVar1);
    }
    if (*(undefined4 **)(in_stack_00000004 + 0xdc) != &identityTrans) {
      (**(code **)(*mMat4MemoryPool + 0x10))
                (mMat4MemoryPool,*(undefined4 **)(in_stack_00000004 + 0xdc),in_EAX,in_EAX);
      *(undefined4 **)(in_stack_00000004 + 0xdc) = &identityTrans;
    }
    BObject<dice::ref2::world::ICompositeObject>::destroy(in_stack_00000004);
    return;
  }
  return;
}

