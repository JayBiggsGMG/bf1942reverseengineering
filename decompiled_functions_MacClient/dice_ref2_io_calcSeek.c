/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::calcSeek
 * Entry: 002bda98
 * Naming: semantic
 */


/* dice::ref2::io::calcSeek(dice::ref2::io::SeekOrigin, int, unsigned int, unsigned int&) */

undefined8 dice::ref2::io::calcSeek(int param_1,longlong param_2,uint param_3,uint *param_4)

{
  ulonglong uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_2;
  if (param_1 == 0) {
    if (((int)uVar2 < 0) || (param_3 < uVar2)) {
      return 0;
    }
    *param_4 = uVar2;
  }
  else if (param_1 == 2) {
    if ((0 < (int)uVar2) || (param_3 < -uVar2)) {
      return 0;
    }
    *param_4 = param_3 - uVar2;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    uVar1 = (ulonglong)*param_4 + param_2;
    if (((longlong)uVar1 < 0) || ((ulonglong)param_3 < (uVar1 & 0xffffffff))) {
      return 0;
    }
    *param_4 = (uint)uVar1;
  }
  return 1;
}


