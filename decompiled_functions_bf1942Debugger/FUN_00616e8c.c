/*
 * Program: BF1942_r.exe
 * Function: FUN_00616e8c
 * Entry: 00616e8c
 * Naming: address-based
 */


undefined4 FUN_00616e8c(void)

{
  int in_stack_00000054;
  int in_stack_00000058;
  int in_stack_00000060;
  undefined4 *in_stack_00000080;
  
  if (in_stack_00000054 == 0x31545844) {
    *in_stack_00000080 = 0xc;
  }
  else if (in_stack_00000054 == 0x32545844) {
    *in_stack_00000080 = 0xd;
  }
  else if (in_stack_00000054 == 0x33545844) {
    *in_stack_00000080 = 0xe;
  }
  else if (in_stack_00000054 == 0x34545844) {
    *in_stack_00000080 = 0xf;
  }
  else if (in_stack_00000054 == 0x35545844) {
    *in_stack_00000080 = 0x10;
  }
  else if (in_stack_00000058 == 0x10) {
    if (in_stack_00000060 == 0xf0) {
      *in_stack_00000080 = 4;
    }
    else if (in_stack_00000060 == 0x3e0) {
      *in_stack_00000080 = 5;
    }
    else {
      if (in_stack_00000060 != 0x7e0) {
        return 0;
      }
      *in_stack_00000080 = 6;
    }
  }
  else {
    if (in_stack_00000058 == 0x18) {
      *in_stack_00000080 = 1;
      return 1;
    }
    if (in_stack_00000058 != 0x20) {
      return 0;
    }
    *in_stack_00000080 = 2;
  }
  return 1;
}


