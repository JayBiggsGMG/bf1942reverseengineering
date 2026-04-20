/*
 * Program: BF1942_r.exe
 * Function: FUN_0095fcfc
 * Entry: 0095fcfc
 * Naming: address-based
 */


int FUN_0095fcfc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  uint in_ECX;
  int unaff_EDI;
  
  *in_EAX = 1;
  *(undefined4 **)(unaff_EDI + 0x2c) = in_EAX;
  in_EAX[5] = 0;
  in_EAX[4] = 0;
  in_EAX[0xe] = 0;
  in_EAX[0xd] = 0;
  in_EAX[0xc] = 0;
  in_EAX[0x11] = 0;
  in_EAX[0x10] = 0;
  in_EAX[0xf] = 0;
  in_EAX[0x12] = 0;
  iVar1 = FUN_0095f94c(param_1,param_2);
  if (iVar1 == 0) {
    *(uint *)(unaff_EDI + 0x14) = in_ECX & 1;
    iVar1 = 0;
  }
  return iVar1;
}


