// Function: FUN_00677920
// Address: 00677920


int __thiscall FUN_00677920(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char extraout_AL;
  undefined4 in_EAX;
  uint3 uVar3;
  int *piVar1;
  uint3 extraout_var;
  int iVar2;
  
  uVar3 = (uint3)((uint)in_EAX >> 8);
  if ((char)param_1[8] != '\0') {
    piVar1 = (int *)(**(code **)(*(int *)param_1[0xc] + 0x34))();
    (**(code **)(*piVar1 + 0x74))();
    uVar3 = extraout_var;
    if (extraout_AL == '\0') {
      iVar2 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4);
      return iVar2;
    }
  }
  return (uint)uVar3 << 8;
}


