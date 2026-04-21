// Function: FUN_007c48c0
// Address: 007c48c0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_007c48c0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,float param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x9c) = 0;
  floor((double)param_5);
  uVar2 = FUN_00804af0();
  param_5 = param_5 * _DAT_0093c378;
  *(undefined4 *)(param_1 + 4) = uVar2;
  floor((double)param_5);
  uVar2 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  *(int *)(param_1 + 0x18) = param_2;
  uVar2 = *(undefined4 *)(param_2 + 0xc508);
  uVar1 = *(undefined4 *)(param_2 + 0xc50c);
  *(undefined4 *)(param_1 + 0x14) = 0x3ffe;
  *(int *)(param_1 + 0x10) = (1 << ((char)uVar1 - (char)uVar2 & 0x1fU)) << 2;
  *(undefined4 *)(param_1 + 0x1c) = *param_3;
  *(undefined4 *)(param_1 + 0x20) = param_3[1];
  *(undefined4 *)(param_1 + 0x24) = param_3[2];
  *(undefined4 *)(param_1 + 0x28) = *param_4;
  *(undefined4 *)(param_1 + 0x2c) = param_4[1];
  *(undefined4 *)(param_1 + 0x30) = param_4[2];
  *(undefined4 *)(param_1 + 0x34) = *param_4;
  *(undefined4 *)(param_1 + 0x38) = param_4[1];
  *(undefined4 *)(param_1 + 0x3c) = param_4[2];
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0x400;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  uVar2 = FUN_00804af0();
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  return;
}


