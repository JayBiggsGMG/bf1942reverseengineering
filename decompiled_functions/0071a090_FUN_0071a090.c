// Function: FUN_0071a090
// Address: 0071a090


undefined4 __thiscall FUN_0071a090(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2 & 0xffff;
  if ((uVar1 != 0) && (*(short *)(param_1 + -2 + uVar1 * 8) == (short)(param_2 >> 0x10))) {
    return *(undefined4 *)(param_1 + -8 + uVar1 * 8);
  }
  return 0;
}


