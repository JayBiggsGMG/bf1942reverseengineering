// Function: FUN_0071d970
// Address: 0071d970


undefined4 __thiscall FUN_0071d970(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if (((param_2 & 0xffff) != 0) &&
     (puVar1 = (undefined4 *)(*param_1 + -8 + (param_2 & 0xffff) * 8),
     *(short *)((int)puVar1 + 6) == (short)(param_2 >> 0x10))) {
    return *puVar1;
  }
  return 0;
}


