// Function: FUN_00677cd0
// Address: 00677cd0


int __thiscall FUN_00677cd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char extraout_AL;
  undefined4 in_EAX;
  uint3 uVar2;
  uint3 extraout_var;
  int iVar1;
  
  uVar2 = (uint3)((uint)in_EAX >> 8);
  if ((char)param_1[8] != '\0') {
    FUN_0057d7c0();
    uVar2 = extraout_var;
    if (extraout_AL == '\0') {
      iVar1 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4);
      return iVar1;
    }
  }
  return (uint)uVar2 << 8;
}


