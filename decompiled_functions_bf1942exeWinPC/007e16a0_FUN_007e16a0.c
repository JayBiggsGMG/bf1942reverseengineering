// Function: FUN_007e16a0
// Address: 007e16a0


bool __thiscall FUN_007e16a0(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = FUN_007f5f50(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_3 + 0x5c))(param_1 + 8,&LAB_007e15a0,FUN_007f5fb0,"Event type");
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_3 + 0x5c))(param_1 + 0xc,FUN_007e15c0,FUN_007f61b0,"Button type");
      return cVar1 != '\0';
    }
  }
  return false;
}


