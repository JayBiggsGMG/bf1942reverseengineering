/*
 * Program: BF1942_r.exe
 * Function: FUN_0052bd35
 * Entry: 0052bd35
 * Naming: address-based
 */


void FUN_0052bd35(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "template";
  *in_ECX = &PTR_LAB_00b3c2f8;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 2;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = "const IObjectTemplate*";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_0052bd1d(in_ECX);
  return;
}


