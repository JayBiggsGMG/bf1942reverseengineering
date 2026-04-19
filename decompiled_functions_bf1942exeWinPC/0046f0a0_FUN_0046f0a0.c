// Function: FUN_0046f0a0
// Address: 0046f0a0


undefined4 __thiscall FUN_0046f0a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x178) != 0) {
    if (*(int *)(param_1 + 8) == 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar1 = FUN_0046ee60();
        if (iVar1 == 0) {
          (**(code **)(param_1 + 0x188))(param_1,0x10,0,&DAT_008c3846,0);
        }
      }
      return 0;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar2 = (**(code **)(param_1 + 0x18c))(param_1,param_2);
      return uVar2;
    }
    FUN_0046ee20();
  }
  return 0;
}


