// Function: FUN_007c9b10
// Address: 007c9b10


int __thiscall FUN_007c9b10(int param_1,int *param_2)

{
  return (((param_2[2] >> 6) << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + (*param_2 >> 6)) *
         0x10 + *(int *)(param_1 + 0x1c);
}


