/*
 * Program: BF1942_r.exe
 * Function: FUN_00848283
 * Entry: 00848283
 * Naming: address-based
 */


void FUN_00848283(int param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  if (*(int *)(in_ECX + 8) != param_1) {
    FUN_008b0497(param_1);
    for (puVar1 = *(undefined4 **)(in_ECX + 0x40); puVar1 != *(undefined4 **)(in_ECX + 0x44);
        puVar1 = puVar1 + 1) {
      (**(code **)(*(int *)*puVar1 + 0x20))(param_1);
    }
  }
  return;
}


