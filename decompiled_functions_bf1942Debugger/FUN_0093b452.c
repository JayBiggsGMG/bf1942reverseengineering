/*
 * Program: BF1942_r.exe
 * Function: FUN_0093b452
 * Entry: 0093b452
 * Naming: address-based
 */


void FUN_0093b452(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x5c);
  *(undefined4 **)(param_1 + 400) = puVar1;
  *puVar1 = FUN_0093b428;
  *(undefined1 **)(*(int *)(param_1 + 400) + 4) = &LAB_0093b0ce;
  *(code **)(*(int *)(param_1 + 400) + 8) = FUN_0093b2bb;
  *(code **)(*(int *)(param_1 + 400) + 0xc) = FUN_0093aec4;
  iVar2 = 0x10;
  do {
    *(code **)(iVar2 + *(int *)(param_1 + 400)) = FUN_0093aec4;
    iVar2 = iVar2 + 4;
  } while (iVar2 < 0x50);
  *(code **)(*(int *)(param_1 + 400) + 0x10) = FUN_0093a423;
  *(code **)(*(int *)(param_1 + 400) + 0x48) = FUN_0093a65f;
  FUN_0093b428(param_1);
  return;
}


