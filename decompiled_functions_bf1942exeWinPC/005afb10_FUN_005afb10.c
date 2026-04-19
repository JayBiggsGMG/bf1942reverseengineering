// Function: FUN_005afb10
// Address: 005afb10


undefined4 * __thiscall FUN_005afb10(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  param_1[1] = &PTR_LAB_00905474;
  param_1[2] = &PTR_LAB_0090357c;
  param_1[3] = &PTR_LAB_00905488;
  param_1[4] = &PTR_LAB_009054b0;
  param_1[5] = &PTR_LAB_009054cc;
  param_1[6] = &PTR_LAB_009054dc;
  param_1[7] = &PTR_LAB_009054f0;
  param_1[8] = &PTR_LAB_008c418c;
  param_1[9] = param_2;
  *param_1 = &PTR_LAB_009055c0;
  param_1[1] = &PTR_LAB_009055a8;
  param_1[2] = &PTR_LAB_00905598;
  param_1[3] = &PTR_LAB_00905570;
  param_1[4] = &PTR_LAB_00905554;
  param_1[5] = &PTR_LAB_00905544;
  param_1[6] = &PTR_LAB_00905530;
  param_1[7] = &PTR_LAB_00905518;
  param_1[8] = &PTR_LAB_00905508;
  puVar3 = (undefined4 *)(param_2 + 0x74);
  puVar4 = param_1 + 10;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  param_1[0x14] = *(undefined4 *)(param_2 + 0x68);
  param_1[0x15] = *(undefined4 *)(param_2 + 0x6c);
  param_1[0x16] = *(undefined4 *)(param_2 + 0x70);
  param_1[0x3c] = DAT_00905434;
  *(undefined1 *)(param_1 + 0x17) = 0xff;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x4d] = 0xffffffff;
  param_1[0x4e] = 0x437f0000;
  param_1[0x4f] = 0x437f0000;
  param_1[0x50] = 0;
  FUN_00622710(param_1[9] + 0x48,0x144);
  if (*(char *)(param_1 + 0x12) != '\0') {
    FUN_005ae9a0();
  }
  param_1[0x13] = param_1[0x10];
  (*(code *)**(undefined4 **)param_1[9])();
  uVar1 = FUN_00403db0();
  param_1[0x2a] = uVar1;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x2c] = 0x3f800000;
  param_1[0x30] = 0;
  param_1[0x31] = 0x3f800000;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0x3f800000;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0x3f800000;
  FUN_005af6c0(param_1[9] + 0x68);
  return param_1;
}


