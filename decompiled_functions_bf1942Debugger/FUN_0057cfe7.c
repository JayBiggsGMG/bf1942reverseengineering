/*
 * Program: BF1942_r.exe
 * Function: FUN_0057cfe7
 * Entry: 0057cfe7
 * Naming: address-based
 */


void FUN_0057cfe7(undefined4 param_1)

{
  undefined4 *in_ECX;
  
  FUN_005ad847(param_1);
  in_ECX[0x4a] = 0;
  *in_ECX = &PTR_LAB_00b4b6a0;
  in_ECX[0x4b] = 0;
  in_ECX[0x1b] = &PTR_LAB_00b4b690;
  in_ECX[0x47] = 0xbf800000;
  in_ECX[0x4c] = 0;
  in_ECX[0x4d] = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  in_ECX[0x51] = 0;
  FUN_0050050a(1,0);
  return;
}


