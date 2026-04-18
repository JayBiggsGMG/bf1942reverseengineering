// Function: FUN_007a5d00
// Address: 007a5d00


int __thiscall FUN_007a5d00(int *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_1[0xb] & 0xffff;
  if (((uVar2 == 0) ||
      (piVar1 = (int *)(*DAT_00a786f0 + -8 + uVar2 * 8),
      *(short *)((int)piVar1 + 6) != (short)((uint)param_1[0xb] >> 0x10))) || (*piVar1 == 0)) {
    (**(code **)(*param_1 + 0x50))(param_2);
  }
  return param_1[0xb];
}


