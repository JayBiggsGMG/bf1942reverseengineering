// Function: FUN_00801d00
// Address: 00801d00


void __thiscall FUN_00801d00(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 8) - iVar2 >> 4;
  }
  if (uVar1 < param_2) {
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - iVar2 >> 4;
    }
    FUN_00801ae0(*(undefined4 *)(param_1 + 8),param_2 - iVar2,&param_3);
  }
  else if ((iVar2 != 0) && (param_2 < (uint)(*(int *)(param_1 + 8) - iVar2 >> 4))) {
    FUN_00801a70(&param_2,param_2 * 0x10 + *(int *)(param_1 + 4),*(int *)(param_1 + 8));
  }
  if (param_4 != 0) {
    FUN_0045bb60(param_4);
  }
  return;
}


