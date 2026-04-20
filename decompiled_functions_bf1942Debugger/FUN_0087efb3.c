/*
 * Program: BF1942_r.exe
 * Function: FUN_0087efb3
 * Entry: 0087efb3
 * Naming: address-based
 */


void FUN_0087efb3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  
  *(undefined1 *)((int)in_ECX + 5) = 0;
  *(undefined1 *)((int)in_ECX + 6) = 0;
  in_ECX[2] = param_1;
  in_ECX[3] = param_2;
  in_ECX[4] = param_3;
  *(undefined1 *)(in_ECX + 1) = 1;
  *in_ECX = &PTR_FUN_00bac250;
  in_ECX[5] = param_4;
  FUN_004dea3a();
  FUN_008265e4();
  puVar1 = *(undefined4 **)(param_5 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*puVar1;
  }
  if (puVar2 != puVar1) {
    do {
      FUN_0050f691(in_ECX[7],puVar2 + 2);
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != *(undefined4 **)(param_5 + 4));
  }
  return;
}


