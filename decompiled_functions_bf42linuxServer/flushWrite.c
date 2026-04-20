// Original: flushWrite
// Cleaned: flushWrite
// Address: 0x08421EC0


/* dice::ref2::io::BufferedStream::flushWrite() */

void __regparm3 dice::ref2::io::BufferedStream::flushWrite(void)

{
  int in_stack_00000004;
  
  if (*(int *)(in_stack_00000004 + 0x30) != 0) {
    (**(code **)(**(int **)(in_stack_00000004 + 0x10) + 0x10))
              (*(int **)(in_stack_00000004 + 0x10),*(undefined4 *)(in_stack_00000004 + 0x38),
               *(int *)(in_stack_00000004 + 0x30));
    *(undefined4 *)(in_stack_00000004 + 0x30) = 0;
  }
  return;
}

