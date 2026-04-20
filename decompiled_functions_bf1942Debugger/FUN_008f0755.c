/*
 * Program: BF1942_r.exe
 * Function: FUN_008f0755
 * Entry: 008f0755
 * Naming: address-based
 */


void FUN_008f0755(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int in_ECX;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  undefined8 uVar2;
  
  if (*(char *)(in_ECX + 0x20) == '\0') {
    puVar1 = (undefined4 *)FUN_008f033b(param_1 + 8,param_2,param_3);
    puVar1[1] = (float)extraout_ST0_00;
    *puVar1 = *puVar1;
  }
  else {
    uVar2 = FUN_008f033b(param_1 + 8,param_2,param_3);
    *(float *)uVar2 = (float)extraout_ST0;
    ((float *)uVar2)[1] = (float)((ulonglong)uVar2 >> 0x20);
  }
  return;
}


