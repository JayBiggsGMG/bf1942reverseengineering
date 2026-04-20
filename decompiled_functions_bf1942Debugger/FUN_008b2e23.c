/*
 * Program: BF1942_r.exe
 * Function: FUN_008b2e23
 * Entry: 008b2e23
 * Naming: address-based
 */


void FUN_008b2e23(int param_1,float *param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  float local_c;
  float local_8;
  
  FUN_00822923();
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*puVar1;
  }
  if (puVar2 != puVar1) {
    do {
      local_c = (float)puVar2[2] * *param_2;
      local_8 = (float)puVar2[3] * param_2[1];
      FUN_007f00ca(*(undefined4 *)(param_1 + 4),&local_c);
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != *(undefined4 **)(in_ECX + 4));
  }
  return;
}


