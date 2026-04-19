// Function: FUN_00668c80
// Address: 00668c80


int __thiscall FUN_00668c80(int param_1,int param_2,int *param_3)

{
  char cVar1;
  
  *(ushort *)(param_2 + 1) =
       *(ushort *)(param_2 + 1) ^
       (*(short *)(param_1 + 0x60) << 6 ^ *(ushort *)(param_2 + 1)) & 0xfc0;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 0xf0);
  *(bool *)(param_2 + 0x10) = *(int *)(param_1 + 0x68) != -1;
  *(ushort *)(param_2 + 1) =
       (byte)(*(byte *)(param_1 + 0x68) ^ (byte)*(ushort *)(param_2 + 1)) & 0x3f ^
       *(ushort *)(param_2 + 1);
  (**(code **)(*param_3 + 0x14))(param_1 + 0xbc);
  cVar1 = (**(code **)(*param_3 + 4))(param_2,0x11);
  return (-(uint)(cVar1 != '\0') & 0xfffffffa) + 6;
}


