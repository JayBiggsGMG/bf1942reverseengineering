// Function: FUN_006995e0
// Address: 006995e0


undefined4 __thiscall FUN_006995e0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  iVar1 = *(int *)(param_2 + 0x3c + param_5 * 4);
  *(int *)(param_2 + 0x4c) = param_5;
  if (iVar1 == 0) {
LAB_00699620:
    FUN_006994a0(param_3,param_4,param_5);
  }
  else {
    if (((*(int *)(iVar1 + 0x28) == param_3) && (*(int *)(iVar1 + 0x2c) == param_4)) &&
       (*(int *)(iVar1 + 0x34) == param_5)) goto LAB_00699639;
    if (*(uint *)(param_1 + 0x14) <= *(int *)(iVar1 + 0xc) + 5U) goto LAB_00699620;
  }
  FUN_00699180(param_2,param_3,param_4,param_5);
LAB_00699639:
  FUN_00699110(*(undefined4 *)(param_1 + 0x14));
  return extraout_ECX;
}


