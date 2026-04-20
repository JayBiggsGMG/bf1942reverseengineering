/*
 * Program: BF1942_r.exe
 * Function: FUN_008176b6
 * Entry: 008176b6
 * Naming: address-based
 */


undefined4 FUN_008176b6(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  
  uVar1 = FUN_007ffa52();
  if ((param_1 < uVar1) && (-1 < (int)param_1)) {
    uVar2 = *(undefined4 *)(*(int *)(in_ECX + 0x14) + param_1 * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


