/*
 * Program: Battlefield 1942
 * Function: __finite
 * Entry: 00027c5c
 * Naming: semantic
 */


ulonglong __finite(ulonglong param_1)

{
  ulonglong uVar1;
  uint local_10;
  int iStack_c;
  
  local_10 = (uint)(param_1 >> 0x20);
  iStack_c = (int)param_1;
  if ((local_10 & 0x7ff00000) == 0x7ff00000) {
    if (((param_1 & 0xfffff00000000) == 0) && (iStack_c == 0)) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (((local_10 & 0x7ff00000) < 0x7ff00000) && ((param_1 & 0x7ff0000000000000) == 0)) {
    if (((param_1 & 0xfffff00000000) == 0) && (iStack_c == 0)) {
      uVar1 = 3;
    }
    else {
      uVar1 = 5;
    }
  }
  else {
    uVar1 = 4;
  }
  return ((longlong)((int)(uVar1 ^ 2) >> 1) - ((uVar1 ^ 2) & uVar1) << 0x20) >> 0x3f;
}


