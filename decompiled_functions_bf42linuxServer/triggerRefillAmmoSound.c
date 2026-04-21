// Original: triggerRefillAmmoSound
// Cleaned: triggerRefillAmmoSound
// Address: 0x08285C30


/* dice::ref2::world::BFSoldier::triggerRefillAmmoSound() */

void __regparm1 dice::ref2::world::BFSoldier::triggerRefillAmmoSound(void)

{
  int in_stack_00000004;
  
  if ((*(int *)(in_stack_00000004 + 0xf8) != 0) &&
     (*(int **)(in_stack_00000004 + 0x4f8) != (int *)0x0)) {
    (**(code **)(**(int **)(in_stack_00000004 + 0x4f8) + 0xc))
              (*(undefined4 *)(in_stack_00000004 + 0x4f8),0,
               *(undefined4 *)(in_stack_00000004 + 0xf8),0x1a);
  }
  return;
}

