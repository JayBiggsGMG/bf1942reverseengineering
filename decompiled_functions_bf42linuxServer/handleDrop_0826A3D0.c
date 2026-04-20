// Original: handleDrop
// Cleaned: handleDrop
// Address: 0x0826A3D0


/* dice::ref2::world::ActiveKitPart::handleDrop() */

void __regparm3 dice::ref2::world::ActiveKitPart::handleDrop(void)

{
  int *piVar1;
  int in_stack_00000004;
  
  if (*(int **)(in_stack_00000004 + 0xf8) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(in_stack_00000004 + 0xf8) + 0x10))
                              (*(undefined4 *)(in_stack_00000004 + 0xf8),0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1);
    }
  }
  return;
}

