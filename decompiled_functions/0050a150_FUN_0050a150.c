// Function: FUN_0050a150
// Address: 0050a150


void __thiscall FUN_0050a150(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4 + param_2 * 4) = param_3;
  *(uint *)(param_1 + 0x198 + (param_2 >> 5) * 4) =
       *(uint *)(param_1 + 0x198 + (param_2 >> 5) * 4) | 1 << ((byte)param_2 & 0x1f);
  FUN_005094b0();
  return;
}


