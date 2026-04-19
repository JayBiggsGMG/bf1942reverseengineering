// Function: FUN_007a50f0
// Address: 007a50f0


void __thiscall FUN_007a50f0(int *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (((param_2 & 0xffff) != 0) &&
     (puVar1 = (undefined4 *)(*param_1 + -8 + (param_2 & 0xffff) * 8),
     *(short *)((int)puVar1 + 6) == (short)(param_2 >> 0x10))) {
    *puVar1 = param_3;
  }
  return;
}


