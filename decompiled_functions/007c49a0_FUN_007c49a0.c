// Function: FUN_007c49a0
// Address: 007c49a0


void __thiscall
FUN_007c49a0(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x9c) = 2;
  *(undefined4 *)(param_1 + 4) = 2;
  *(undefined4 *)(param_1 + 0x5c) = 2;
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
  *(undefined4 *)(param_1 + 0x60) = *param_5;
  *(undefined4 *)(param_1 + 100) = param_5[1];
  *(undefined4 *)(param_1 + 0x68) = param_5[2];
  *(undefined4 *)(param_1 + 0x6c) = *param_6;
  *(undefined4 *)(param_1 + 0x70) = param_6[1];
  *(undefined4 *)(param_1 + 0x74) = param_6[2];
  *(undefined4 *)(param_1 + 0xc) = 0x400;
  *(undefined1 *)(param_1 + 0xa0) = 1;
  uVar2 = FUN_007cb1f0((undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x58) = uVar2;
  return;
}


