// Function: FUN_007cfc10
// Address: 007cfc10


void __thiscall FUN_007cfc10(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x4c) != param_2) {
    iVar1 = *(int *)(param_1 + 0x48);
    *(int *)(param_1 + 0x4c) = param_2;
    if (iVar1 != 0) {
      FUN_00666560();
      FUN_0045bb60(iVar1);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    iVar1 = FUN_0045baf0(0x58);
    if (iVar1 != 0) {
      uVar2 = FUN_00666270(0x1fa4,param_2);
      *(undefined4 *)(param_1 + 0x48) = uVar2;
      return;
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}


