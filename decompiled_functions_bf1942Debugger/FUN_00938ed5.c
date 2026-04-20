/*
 * Program: BF1942_r.exe
 * Function: FUN_00938ed5
 * Entry: 00938ed5
 * Naming: address-based
 */


void FUN_00938ed5(undefined4 *param_1)

{
  byte bVar1;
  byte extraout_AH;
  
  bVar1 = FUN_00938e00();
  if (((bVar1 & 0x20) != 0) && ((char)bVar1 < '\0')) {
    *param_1 = &LAB_009495c8;
    param_1[1] = &LAB_00948b0a;
    param_1[2] = &LAB_00949889;
    param_1[3] = &LAB_0094497c;
    param_1[5] = &LAB_0094961d;
    param_1[6] = &LAB_00948b7b;
    param_1[7] = FUN_00948be2;
    param_1[8] = &LAB_0094990b;
    param_1[9] = &LAB_00949656;
    param_1[10] = &LAB_009490c2;
    param_1[0xb] = &LAB_00944bae;
    param_1[0xc] = &LAB_00949cb3;
    param_1[0xd] = &LAB_00949cf6;
    param_1[0xe] = FUN_009490c7;
    param_1[0xf] = &LAB_0094924f;
    param_1[0x10] = &LAB_0094996a;
    param_1[0x11] = &LAB_009496ba;
    param_1[0x12] = &LAB_00948aee;
    param_1[0x13] = &LAB_00943370;
    param_1[0x14] = &LAB_00943409;
    param_1[0x15] = FUN_00949e98;
    param_1[0x16] = &LAB_00949dda;
    param_1[0x17] = FUN_00943466;
    param_1[0x18] = &LAB_00943519;
    param_1[0x19] = &LAB_0094394a;
    param_1[0x1a] = &LAB_00944c7d;
    param_1[0x1b] = &LAB_00944ccd;
    param_1[0x1c] = &LAB_00944db8;
    param_1[0x1d] = FUN_00943a0f;
    param_1[0x1e] = &LAB_00944e94;
    param_1[0x1f] = &LAB_00944ef7;
    param_1[0x20] = &LAB_00944f55;
    param_1[0x21] = &LAB_00944fae;
    param_1[0x22] = &LAB_00949efc;
    param_1[0x23] = FUN_00943a7b;
    param_1[0x24] = FUN_00943bb2;
    param_1[0x25] = &LAB_00944ff5;
    param_1[0x26] = &LAB_0094509d;
    param_1[0x27] = FUN_00945224;
    param_1[0x28] = FUN_009463bc;
    param_1[0x29] = &LAB_00946561;
    param_1[0x2a] = FUN_00946a95;
    param_1[0x2b] = FUN_00943c3f;
    param_1[0x2c] = &LAB_00943cd1;
    param_1[0x36] = &LAB_00949a9c;
    param_1[0x33] = &LAB_00948c41;
    param_1[0x30] = &LAB_00949752;
    param_1[0x2e] = &LAB_0094979b;
    param_1[0x34] = &LAB_00949b0d;
    param_1[0x31] = &LAB_00948cb2;
    param_1[0x37] = FUN_00943d35;
    param_1[0x38] = &LAB_00943ddc;
    param_1[0x35] = &LAB_00949bd5;
    param_1[0x2f] = &LAB_009497de;
    param_1[0x32] = &LAB_00948d86;
    param_1[4] = &LAB_009483c2;
    param_1[0x2d] = FUN_00943f23;
    if (((extraout_AH & 1) != 0) && ((extraout_AH & 2) != 0)) {
      param_1[0xf] = FUN_00949475;
      param_1[0x12] = FUN_009480e0;
      param_1[0x26] = &LAB_0094516f;
      param_1[0x27] = FUN_00946f8c;
      param_1[0x18] = &LAB_00943735;
    }
  }
  return;
}


