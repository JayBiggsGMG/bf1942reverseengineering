/*
 * Program: BF1942_r.exe
 * Function: FUN_00471e5c
 * Entry: 00471e5c
 * Naming: address-based
 */


undefined4 FUN_00471e5c(int param_1)

{
  int in_EDX;
  
  if (in_EDX == 5) {
    if (param_1 == 4) {
      return 0;
    }
    if (param_1 == 1) {
      return 0;
    }
  }
  else if (in_EDX != 7) {
    if (in_EDX == 0x50) {
      return 1;
    }
    if (in_EDX != 0x100) {
      if (in_EDX != 0x102) {
        return 0;
      }
      thunk_FUN_00470058();
      return 0;
    }
    DAT_00c1f624 = 1;
    return 0;
  }
  DAT_00c1c254 = DAT_00c1c254 | 1;
  return 0;
}


