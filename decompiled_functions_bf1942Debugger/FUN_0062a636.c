/*
 * Program: BF1942_r.exe
 * Function: FUN_0062a636
 * Entry: 0062a636
 * Naming: address-based
 */


void FUN_0062a636(void)

{
  undefined4 *in_ECX;
  
  in_ECX[2] = DAT_00c56608;
  in_ECX[3] = "geometry.template";
  *in_ECX = &PTR_LAB_00b67728;
  *(undefined1 *)((int)in_ECX + 0xa1) = 1;
  in_ECX[1] = 2;
  in_ECX[4] = DAT_00c5660c;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[0x13] = "IGeometryTemplate*";
  *(undefined1 *)(in_ECX + 0x28) = 0;
  FUN_00629b75(in_ECX);
  return;
}


