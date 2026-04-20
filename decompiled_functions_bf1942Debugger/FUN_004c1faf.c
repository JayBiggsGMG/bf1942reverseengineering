/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1faf
 * Entry: 004c1faf
 * Naming: address-based
 */


void FUN_004c1faf(void)

{
  undefined4 *in_ECX;
  undefined1 local_8 [4];
  
  if (in_ECX[2] == 0) {
    *in_ECX = 0;
    in_ECX[1] = 0;
    in_ECX[2] = 1;
    if (in_ECX[0xdc] != 0) {
      FUN_004caf00(in_ECX[0xdc],local_8,in_ECX[0xdf],0,0,4);
    }
  }
  return;
}


