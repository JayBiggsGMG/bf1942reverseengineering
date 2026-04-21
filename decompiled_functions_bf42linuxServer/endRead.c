// Original: endRead
// Cleaned: endRead
// Address: 0x08421E30


/* dice::ref2::io::BufferedStream::endRead(dice::ref2::io::IAsyncResult*) */

void __regparm1 dice::ref2::io::BufferedStream::endRead(IAsyncResult *param_1)

{
  int *piVar1;
  int in_stack_00000004;
  
  piVar1 = *(int **)(in_stack_00000004 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1);
  }
  return;
}

