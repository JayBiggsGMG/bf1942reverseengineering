// Function: FUN_007c4040
// Address: 007c4040


uint __thiscall
FUN_007c4040(int param_1,int param_2,undefined4 param_3,uint param_4,byte param_5,byte param_6)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = ~DAT_00a89928;
  if (((param_2 - 0x40U & ~DAT_00a89928) != 0) || (uVar1 = param_4, (param_4 & ~DAT_00a89924) != 0))
  {
    return uVar1 & 0xffffff00;
  }
  iVar2 = ((((int)param_4 >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
          ((int)(param_2 - 0x40U) >> 6)) * 0x10 + *(int *)(param_1 + 0x1c);
  if ((((byte)((1 << (param_6 & 0x1f)) << 4) & *(byte *)(iVar2 + 0xc)) != 0) &&
     ((1 << (param_5 & 0x1f) & (uint)(*(ushort *)(iVar2 + 2) >> (param_6 * '\x04' & 0x1f))) != 0)) {
    return 1;
  }
  return 0;
}


