// Function: FUN_0073c220
// Address: 0073c220


int __thiscall FUN_0073c220(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*DAT_00a89cd8 + 4))();
  if ((param_2 < uVar1) && (-1 < (int)param_2)) {
    return *(int *)(param_1 + 0x11c) + param_2 * 8;
  }
  return param_1 + 0x7c + param_3 * 8;
}


