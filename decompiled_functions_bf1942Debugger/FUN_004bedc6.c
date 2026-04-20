/*
 * Program: BF1942_r.exe
 * Function: FUN_004bedc6
 * Entry: 004bedc6
 * Naming: address-based
 */


int FUN_004bedc6(int param_1)

{
  int in_ECX;
  
  if (param_1 != 0) {
    if (param_1 == 1) {
      return in_ECX + 0x5c;
    }
    if (param_1 == 2) {
      return in_ECX + 0x68;
    }
    if (param_1 == 3) {
      return in_ECX + 0x74;
    }
    if (param_1 == 4) {
      return in_ECX + 0x80;
    }
  }
  return in_ECX + 0x50;
}


