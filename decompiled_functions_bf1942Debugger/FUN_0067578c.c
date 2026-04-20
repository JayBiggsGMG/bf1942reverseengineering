/*
 * Program: BF1942_r.exe
 * Function: FUN_0067578c
 * Entry: 0067578c
 * Naming: address-based
 */


void FUN_0067578c(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56604;
  in_ECX[3] = "getActiveObjectTemplate";
  *in_ECX = &PTR_LAB_00b72f28;
  *(undefined1 *)((int)in_ECX + 0xa1) = 0;
  in_ECX[1] = 0;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = "const world::IObjectTemplate*";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_006720c6(in_ECX);
  return;
}


