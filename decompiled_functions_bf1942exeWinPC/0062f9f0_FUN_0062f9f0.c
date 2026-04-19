// Function: FUN_0062f9f0
// Address: 0062f9f0


undefined2 __thiscall FUN_0062f9f0(int param_1,uint param_2,uint param_3)

{
  return *(undefined2 *)
          (*(int *)(param_1 + 0x2c) +
          (((*(uint *)(param_1 + 0x28) & param_3) << ((byte)*(undefined4 *)(param_1 + 0x24) & 0x1f))
          + (*(uint *)(param_1 + 0x28) & param_2)) * 2);
}


