/*
 * Program: BF1942_r.exe
 * Function: FUN_008534d8
 * Entry: 008534d8
 * Naming: address-based
 */


float10 FUN_008534d8(int param_1,char param_2)

{
  uint uVar1;
  char cVar2;
  
  if ((((param_2 != '\0') || (cVar2 = FUN_0082a66b(), cVar2 == '\0')) &&
      ((*(uint *)(param_1 + 0x10) >> 2 & 1) != 0)) &&
     (uVar1 = *(uint *)(param_1 + 4), (uVar1 >> 6 & 1) == 0)) {
    if ((uVar1 >> 5 & 1) != 0) {
      return (float10)0.77;
    }
    if ((uVar1 >> 4 & 1) != 0) {
      return (float10)0.5;
    }
  }
  return (float10)1.0;
}


