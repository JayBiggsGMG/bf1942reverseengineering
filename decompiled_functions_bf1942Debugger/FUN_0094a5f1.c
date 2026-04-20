/*
 * Program: BF1942_r.exe
 * Function: FUN_0094a5f1
 * Entry: 0094a5f1
 * Naming: address-based
 */


void FUN_0094a5f1(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x18);
  *(undefined4 **)(param_1 + 0x18c) = puVar1;
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined1 *)((int)puVar1 + 0x11) = 0;
  *puVar1 = &LAB_0094a516;
  puVar1[1] = FUN_0094a5a9;
  puVar1[2] = FUN_0094a4dc;
  puVar1[3] = &LAB_0094a5e0;
  *(undefined1 *)(puVar1 + 5) = 1;
  return;
}


