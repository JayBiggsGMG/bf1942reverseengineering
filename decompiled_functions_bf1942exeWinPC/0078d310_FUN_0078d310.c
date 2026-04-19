// Function: FUN_0078d310
// Address: 0078d310


undefined4 __thiscall FUN_0078d310(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  if (((uint)param_2[4] >> 3 & 1) != 0) {
    iVar2 = (**(code **)(*param_2 + 0x2c))();
    if (*(int *)(param_1 + 4) != iVar2) {
      (**(code **)(*(int *)param_2[8] + 0x60))(param_2);
      cVar1 = FUN_007aba80();
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}


