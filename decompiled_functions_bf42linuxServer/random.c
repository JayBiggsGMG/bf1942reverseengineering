// Original: random
// Cleaned: random
// Address: 0x0832DE90


/* dice::TrueRandom::random(unsigned char*, int) */

long dice::TrueRandom::random(void)

{
  undefined1 uVar1;
  undefined1 *in_stack_00000004;
  int in_stack_00000008;
  
  if (0 < in_stack_00000008) {
    do {
      uVar1 = between(0,0xff);
      in_stack_00000008 = in_stack_00000008 + -1;
      *in_stack_00000004 = uVar1;
      in_stack_00000004 = in_stack_00000004 + 1;
    } while (in_stack_00000008 != 0);
  }
  return 1;
}

