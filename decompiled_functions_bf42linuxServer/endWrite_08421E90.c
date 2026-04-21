// Original: endWrite
// Cleaned: endWrite
// Address: 0x08421E90


/* dice::ref2::io::BufferedStream::endWrite(dice::ref2::io::IAsyncResult*) */

void __regparm1 dice::ref2::io::BufferedStream::endWrite(IAsyncResult *param_1)

{
  int *piVar1;
  int in_stack_00000004;
  
  piVar1 = *(int **)(in_stack_00000004 + 0x18);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))(piVar1);
  }
  return;
}

