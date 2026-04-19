// Function: FUN_00643b30
// Address: 00643b30


undefined4 FUN_00643b30(undefined4 param_1)

{
  undefined1 in_stack_00000014;
  undefined4 *in_stack_00000018;
  
  if ((char)((uint)param_1 >> 0x10) == '\x01') {
    *in_stack_00000018 = 10;
    return 1;
  }
  switch(in_stack_00000014) {
  case 8:
    *in_stack_00000018 = 9;
    return 1;
  default:
    return 0;
  case 0x10:
    *in_stack_00000018 = 7;
    return 1;
  case 0x18:
    *in_stack_00000018 = 1;
    return 1;
  case 0x20:
    *in_stack_00000018 = 2;
    return 1;
  }
}


