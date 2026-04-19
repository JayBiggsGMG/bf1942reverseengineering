// Function: FUN_007f1900
// Address: 007f1900


undefined4 __fastcall FUN_007f1900(int param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    return 0;
  }
  pfVar1 = (float *)FUN_007eb820();
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - *pfVar1;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) - pfVar1[1];
  *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x28);
  puVar2 = (undefined4 *)FUN_007eb820();
  *(undefined4 *)(param_1 + 0x24) = *puVar2;
  *(undefined4 *)(param_1 + 0x28) = puVar2[1];
  return 1;
}


