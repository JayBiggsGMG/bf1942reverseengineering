// Original: disable
// Cleaned: disable
// Address: 0x0829CB80


/* dice::ref2::world::Item::disable() */

void __regparm1 dice::ref2::world::Item::disable(void)

{
  int *in_stack_00000004;
  
  if ((char)in_stack_00000004[0x45] != '\0') {
    *(undefined1 *)(in_stack_00000004 + 0x45) = 0;
    (**(code **)(*in_stack_00000004 + 0x2c))();
  }
  return;
}

