// Function: FUN_007c3f60
// Address: 007c3f60


bool __thiscall FUN_007c3f60(int param_1,int *param_2,byte param_3,byte param_4)

{
  return ((uint)(*(ushort *)
                  ((((param_2[2] >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) +
                   (*param_2 >> 6)) * 0x10 + 2 + *(int *)(param_1 + 0x1c)) >> ((param_3 & 7) << 2))
         & 1 << (param_4 & 0x1f)) != 0;
}


