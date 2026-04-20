/*
 * Program: BF1942_r.exe
 * Function: FUN_00848acd
 * Entry: 00848acd
 * Naming: address-based
 */


void FUN_00848acd(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[0xb];
  *in_ECX = &PTR_LAB_00ba9a48;
  puVar2 = (undefined4 *)FUN_007f13a4(uVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0084797f(uVar1);
    (**(code **)*puVar2)(1);
  }
  FUN_008b03f6();
  return;
}


