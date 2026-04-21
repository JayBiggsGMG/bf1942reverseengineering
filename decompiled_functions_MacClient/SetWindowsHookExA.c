/*
 * Program: Battlefield 1942
 * Function: _SetWindowsHookExA
 * Entry: 0002a798
 * Naming: semantic
 */


undefined8 _SetWindowsHookExA(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (param_1 == 5) {
    uVar1 = 3;
    DAT_0097f340 = param_2;
  }
  else if (param_1 < 5) {
    if (param_1 == 2) {
      uVar1 = 1;
      DAT_0097f34c = param_2;
    }
  }
  else if (param_1 == 0xd) {
    uVar1 = 2;
    DAT_0097f344 = param_2;
  }
  return uVar1;
}


