// Function: FUN_00596530
// Address: 00596530


undefined4 FUN_00596530(void)

{
  uint in_stack_00000054;
  int in_stack_00000058;
  int in_stack_00000060;
  undefined4 *in_stack_00000080;
  
  if (in_stack_00000054 < 0x33545845) {
    if (in_stack_00000054 == 0x33545844) {
      *in_stack_00000080 = 0xe;
      return 0x33545801;
    }
    if (in_stack_00000054 == 0x31545844) {
      *in_stack_00000080 = 0xc;
      return 0x31545801;
    }
    if (in_stack_00000054 == 0x32545844) {
      *in_stack_00000080 = 0xd;
      return 1;
    }
  }
  else {
    if (in_stack_00000054 == 0x34545844) {
      *in_stack_00000080 = 0xf;
      return 1;
    }
    if (in_stack_00000054 == 0x35545844) {
      *in_stack_00000080 = 0x10;
      return 0x35545801;
    }
  }
  if (in_stack_00000058 == 0x10) {
    if (in_stack_00000060 == 0xf0) {
      *in_stack_00000080 = 4;
      return 1;
    }
    if (in_stack_00000060 == 0x3e0) {
      *in_stack_00000080 = 5;
      return 1;
    }
    if (in_stack_00000060 == 0x7e0) {
      *in_stack_00000080 = 6;
      return 0x701;
    }
  }
  else {
    if (in_stack_00000058 == 0x18) {
      *in_stack_00000080 = 1;
      return 1;
    }
    if (in_stack_00000058 == 0x20) {
      *in_stack_00000080 = 2;
      return 1;
    }
  }
  return 0;
}


