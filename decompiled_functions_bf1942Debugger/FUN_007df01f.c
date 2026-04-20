/*
 * Program: BF1942_r.exe
 * Function: FUN_007df01f
 * Entry: 007df01f
 * Naming: address-based
 */


void FUN_007df01f(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "getTopLeftCorner";
  *in_ECX = &PTR_LAB_00b9e188;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = "ref2::Pos2";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_007c45a7(in_ECX);
  return;
}


