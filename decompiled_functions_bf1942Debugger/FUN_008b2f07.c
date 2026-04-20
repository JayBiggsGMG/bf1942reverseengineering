/*
 * Program: BF1942_r.exe
 * Function: FUN_008b2f07
 * Entry: 008b2f07
 * Naming: address-based
 */


void FUN_008b2f07(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_00822923();
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_008b2e84(uVar2,puVar1,param_1);
  return;
}


