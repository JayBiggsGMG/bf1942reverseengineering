// Function: FUN_0074fdf0
// Address: 0074fdf0


undefined4 __thiscall FUN_0074fdf0(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_2;
  if (-1 < (int)uVar1) {
    if (*(int *)(param_1 + 0x48) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 2;
    }
    if (uVar1 < uVar2) {
      *param_2 = uVar1 + 1;
      return *(undefined4 *)(*(int *)(param_1 + 0x48) + -4 + (uVar1 + 1) * 4);
    }
  }
  *param_2 = 0xffffffff;
  return 0;
}


