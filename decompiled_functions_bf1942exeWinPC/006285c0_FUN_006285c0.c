// Function: FUN_006285c0
// Address: 006285c0


void __thiscall FUN_006285c0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int in_stack_00000018;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(param_1 + 8) - iVar2) / 0x1c;
  }
  if (uVar1 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (*(int *)(param_1 + 8) - iVar2) / 0x1c;
    }
    FUN_00628300(*(undefined4 *)(param_1 + 8),param_2 - iVar2,&stack0x00000008);
  }
  else if (iVar2 != 0) {
    if (param_2 < (uint)((*(int *)(param_1 + 8) - iVar2) / 0x1c)) {
      FUN_006282b0(&param_2,param_2 * 0x1c + *(int *)(param_1 + 4),*(int *)(param_1 + 8));
    }
  }
  if (in_stack_00000018 != 0) {
    FUN_0045bb60(in_stack_00000018);
  }
  return;
}


