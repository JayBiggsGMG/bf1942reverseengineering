// Function: FUN_007c3fb0
// Address: 007c3fb0


uint __thiscall
FUN_007c3fb0(int param_1,uint param_2,undefined4 param_3,int param_4,byte param_5,byte param_6)

{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = param_4 - 0x40;
  if (((param_2 & ~DAT_00a89928) != 0) || ((uVar1 & ~DAT_00a89924) != 0)) {
    return uVar1 & 0xffffff00;
  }
  puVar2 = (uint *)(((((int)uVar1 >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                    ((int)param_2 >> 6)) * 0x10 + *(int *)(param_1 + 0x1c));
  if (((byte)((byte)((1 << (param_6 & 0x1f)) << 4) & (byte)puVar2[3]) != 0) &&
     ((1 << (param_5 & 0x1f) & *puVar2 >> (param_6 * '\x04' & 0x1f)) != 0)) {
    return 1;
  }
  return 0;
}


