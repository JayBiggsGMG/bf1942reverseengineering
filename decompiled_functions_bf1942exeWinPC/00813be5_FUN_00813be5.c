// Function: FUN_00813be5
// Address: 00813be5


void FUN_00813be5(undefined4 *param_1)

{
  byte bVar1;
  byte extraout_AH;
  
  bVar1 = FUN_00813b10();
  if (((bVar1 & 0x20) != 0) && ((char)bVar1 < '\0')) {
    *param_1 = &LAB_0081df08;
    param_1[1] = &LAB_0081d44a;
    param_1[2] = &LAB_0081e1c9;
    param_1[3] = &LAB_0081969a;
    param_1[5] = &LAB_0081df5d;
    param_1[6] = &LAB_0081d4bb;
    param_1[7] = FUN_0081d522;
    param_1[8] = &LAB_0081e24b;
    param_1[9] = &LAB_0081df96;
    param_1[10] = &LAB_0081da02;
    param_1[0xb] = &LAB_008198cc;
    param_1[0xc] = &LAB_0081e5f3;
    param_1[0xd] = &LAB_0081e636;
    param_1[0xe] = FUN_0081da07;
    param_1[0xf] = &LAB_0081db8f;
    param_1[0x10] = &LAB_0081e2aa;
    param_1[0x11] = &LAB_0081dffa;
    param_1[0x12] = &LAB_0081d42e;
    param_1[0x13] = &LAB_00818130;
    param_1[0x14] = &LAB_008181c9;
    param_1[0x15] = FUN_0081e7d8;
    param_1[0x16] = &LAB_0081e71a;
    param_1[0x17] = FUN_00818226;
    param_1[0x18] = &LAB_008182d9;
    param_1[0x19] = &LAB_0081870a;
    param_1[0x1a] = &LAB_0081999b;
    param_1[0x1b] = &LAB_008199eb;
    param_1[0x1c] = &LAB_00819ad6;
    param_1[0x1d] = FUN_008187cf;
    param_1[0x1e] = &LAB_00819bb2;
    param_1[0x1f] = &LAB_00819c15;
    param_1[0x20] = &LAB_00819c73;
    param_1[0x21] = &LAB_00819ccc;
    param_1[0x22] = &LAB_0081e83c;
    param_1[0x23] = FUN_0081883b;
    param_1[0x24] = FUN_00818972;
    param_1[0x25] = &LAB_00819d13;
    param_1[0x26] = &LAB_00819dbb;
    param_1[0x27] = FUN_00819f42;
    param_1[0x28] = FUN_0081b0da;
    param_1[0x29] = &LAB_0081b27f;
    param_1[0x2a] = FUN_0081b7b3;
    param_1[0x2b] = FUN_008189ff;
    param_1[0x2c] = &LAB_00818a91;
    param_1[0x36] = &LAB_0081e3dc;
    param_1[0x33] = &LAB_0081d581;
    param_1[0x30] = &LAB_0081e092;
    param_1[0x2e] = &LAB_0081e0db;
    param_1[0x34] = &LAB_0081e44d;
    param_1[0x31] = &LAB_0081d5f2;
    param_1[0x37] = FUN_00818af5;
    param_1[0x38] = &LAB_00818b9c;
    param_1[0x35] = &LAB_0081e515;
    param_1[0x2f] = &LAB_0081e11e;
    param_1[0x32] = &LAB_0081d6c6;
    param_1[4] = &LAB_0081cd02;
    param_1[0x2d] = FUN_00818c41;
    if (((extraout_AH & 1) != 0) && ((extraout_AH & 2) != 0)) {
      param_1[0xf] = FUN_0081ddb5;
      param_1[0x12] = FUN_0081ca20;
      param_1[0x26] = &LAB_00819e8d;
      param_1[0x27] = FUN_0081b8cc;
      param_1[0x18] = &LAB_008184f5;
    }
  }
  return;
}


