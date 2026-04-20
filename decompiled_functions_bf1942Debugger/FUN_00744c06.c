/*
 * Program: BF1942_r.exe
 * Function: FUN_00744c06
 * Entry: 00744c06
 * Naming: address-based
 */


void FUN_00744c06(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((param_1 & 1) != 0) {
    param_1 = 0x40020000;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 4) != 0) {
    param_1 = 0x40030000;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x200000) != 0) {
    param_1 = 0x40000001;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x400000) != 0) {
    param_1 = 0x40010001;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x800000) != 0) {
    param_1 = 0x40020001;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x1000000) != 0) {
    param_1 = 0x40030001;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x20000000) != 0) {
    param_1 = 0x4004000d;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x10) != 0) {
    param_1 = 0x40020003;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x40) != 0) {
    param_1 = 0x40040005;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x100) != 0) {
    param_1 = 0x40040006;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x200) != 0) {
    param_1 = 0x40000007;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x400) != 0) {
    param_1 = 0x40010007;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x800) != 0) {
    param_1 = 0x40020007;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x2000000) != 0) {
    param_1 = 0x40030007;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x1000) != 0) {
    param_1 = 0x40000008;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x2000) != 0) {
    param_1 = 0x40010008;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x4000) != 0) {
    param_1 = 0x40020008;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x4000000) != 0) {
    param_1 = 0x40030008;
    FUN_0051667b(&param_1);
  }
  if ((char)(uVar1 >> 8) < '\0') {
    param_1 = 0x40000009;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x10000) != 0) {
    param_1 = 0x40010009;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x20000) != 0) {
    param_1 = 0x40020009;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x8000000) != 0) {
    param_1 = 0x40030009;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x40000) != 0) {
    param_1 = 0x4000000a;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x80000) != 0) {
    param_1 = 0x4001000a;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x100000) != 0) {
    param_1 = 0x4002000a;
    FUN_0051667b(&param_1);
  }
  if ((uVar1 & 0x10000000) != 0) {
    param_1 = 0x4003000a;
    FUN_0051667b(&param_1);
  }
  return;
}


