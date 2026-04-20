/*
 * Program: BF1942_r.exe
 * Function: FUN_006fc7e3
 * Entry: 006fc7e3
 * Naming: address-based
 */


undefined4 FUN_006fc7e3(undefined4 param_1)

{
  undefined4 uVar1;
  char in_stack_00000014;
  undefined4 *in_stack_00000018;
  
  uVar1 = 1;
  if (param_1._2_1_ == '\x01') {
    *in_stack_00000018 = 10;
  }
  else if (in_stack_00000014 == '\b') {
    *in_stack_00000018 = 9;
  }
  else if (in_stack_00000014 == '\x10') {
    *in_stack_00000018 = 7;
  }
  else if (in_stack_00000014 == '\x18') {
    *in_stack_00000018 = 1;
  }
  else if (in_stack_00000014 == ' ') {
    *in_stack_00000018 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


