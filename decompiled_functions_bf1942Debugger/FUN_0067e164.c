/*
 * Program: BF1942_r.exe
 * Function: FUN_0067e164
 * Entry: 0067e164
 * Naming: address-based
 */


void FUN_0067e164(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "getNoBrushes";
  *in_ECX = &PTR_LAB_00b75570;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = "float";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_0067deb4(in_ECX);
  return;
}


