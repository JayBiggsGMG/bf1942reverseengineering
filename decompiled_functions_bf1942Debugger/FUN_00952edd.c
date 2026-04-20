/*
 * Program: BF1942_r.exe
 * Function: FUN_00952edd
 * Entry: 00952edd
 * Naming: address-based
 */


void FUN_00952edd(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x30);
  *(undefined4 **)(param_1 + 0x19c) = puVar1;
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = &LAB_00952ab5;
  puVar1[10] = *(int *)(param_1 + 100) * *(int *)(param_1 + 0x5c);
  if (*(int *)(param_1 + 0x110) == 2) {
    puVar1[1] = FUN_00952aca;
    puVar1[3] = FUN_00952cf7;
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,puVar1[10]);
    puVar1[8] = uVar2;
  }
  else {
    puVar1[8] = 0;
    puVar1[1] = FUN_00952b70;
    puVar1[3] = FUN_00952ba1;
  }
  FUN_00952a05();
  return;
}


