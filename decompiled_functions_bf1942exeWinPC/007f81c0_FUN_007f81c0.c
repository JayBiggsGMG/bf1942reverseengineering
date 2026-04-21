// Function: FUN_007f81c0
// Address: 007f81c0


uint __thiscall FUN_007f81c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if ((uVar1 != 0) && (*(int **)(uVar1 + 0x18) != (int *)0x0)) {
    local_14 = 1;
    local_10 = 0;
    local_c = 0x3f800000;
    local_8 = 0x3f800000;
    local_4 = 0;
    uVar1 = (**(code **)(**(int **)(uVar1 + 0x18) + 0x40))(param_2,param_3,param_4,&local_14);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}


