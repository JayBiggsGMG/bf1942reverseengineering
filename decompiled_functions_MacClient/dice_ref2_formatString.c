/*
 * Program: Battlefield 1942
 * Function: dice::ref2::formatString
 * Entry: 003a4c8c
 * Naming: semantic
 */


/* dice::ref2::formatString(char const*, ...) */

void dice::ref2::formatString(char *param_1,...)

{
  char *in_r4;
  undefined4 in_r5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  char *pcStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  char acStack_110 [272];
  
  pcStack0000001c = in_r4;
  uStack00000020 = in_r5;
  uStack00000024 = in_r6;
  uStack00000028 = in_r7;
  uStack0000002c = in_r8;
  uStack00000030 = in_r9;
  uStack00000034 = in_r10;
  _vsprintf(acStack_110,in_r4,&stack0x00000020);
  std::string::string((string *)param_1,acStack_110);
  return;
}


