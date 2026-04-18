// Function: FUN_0063d0a0
// Address: 0063d0a0


void __thiscall FUN_0063d0a0(int param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  FUN_007444a0(&local_4,&param_2);
  if ((local_4 != *(int *)(param_1 + 0x1c)) && (iVar1 = *(int *)(local_4 + 0x10), iVar1 != 0)) {
    if (*(float *)(iVar1 + 0x20) < param_3) {
      *(float *)(iVar1 + 0x20) = param_3;
    }
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  }
  return;
}


