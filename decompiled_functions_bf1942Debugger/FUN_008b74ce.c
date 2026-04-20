/*
 * Program: BF1942_r.exe
 * Function: FUN_008b74ce
 * Entry: 008b74ce
 * Naming: address-based
 */


void FUN_008b74ce(byte param_1)

{
  undefined4 in_ECX;
  
  FUN_008b745f();
  if ((param_1 & 1) != 0) {
    FUN_00832e4e(in_ECX,0x80);
  }
  return;
}


