/*
 * Program: Battlefield 1942
 * Function: ASL::ErrorAlert
 * Entry: 0002ce44
 * Naming: semantic
 */


/* ASL::ErrorAlert(__CFString const*, ...) */

void ASL::ErrorAlert(__CFString *param_1,...)

{
  undefined4 in_r4;
  undefined4 in_r5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  __CFString *p_Stack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  
  p_Stack00000018 = param_1;
  uStack0000001c = in_r4;
  uStack00000020 = in_r5;
  uStack00000024 = in_r6;
  uStack00000028 = in_r7;
  uStack0000002c = in_r8;
  uStack00000030 = in_r9;
  uStack00000034 = in_r10;
  FUN_0002ccec(2,param_1,&stack0x0000001c);
  return;
}


