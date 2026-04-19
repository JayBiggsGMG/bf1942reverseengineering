// Function: FUN_0079b1b0
// Address: 0079b1b0


uint * __thiscall FUN_0079b1b0(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = param_2;
  uVar1 = FUN_0045baf0(((uint)((param_2 & 0x1f) != 0) + (param_2 >> 5)) * 4);
  param_1[1] = uVar1;
  uVar2 = (uint)((*param_1 & 0x1f) != 0) + (*param_1 >> 5);
  uVar1 = 0;
  if (uVar2 != 0) {
    do {
      *(undefined4 *)(param_1[1] + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return param_1;
}


