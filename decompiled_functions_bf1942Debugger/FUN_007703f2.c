/*
 * Program: BF1942_r.exe
 * Function: FUN_007703f2
 * Entry: 007703f2
 * Naming: address-based
 */


undefined4 FUN_007703f2(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int in_ECX;
  undefined4 extraout_ECX;
  
  iVar1 = *(int *)(param_1 + 0x3c + param_4 * 4);
  *(int *)(param_1 + 0x4c) = param_4;
  if (iVar1 == 0) {
LAB_0077042f:
    FUN_0077033b(param_2,param_3,param_4);
  }
  else {
    if (((*(int *)(iVar1 + 0x28) == param_2) && (*(int *)(iVar1 + 0x2c) == param_3)) &&
       (*(int *)(iVar1 + 0x34) == param_4)) goto LAB_00770448;
    if (*(uint *)(in_ECX + 0x14) <= *(int *)(iVar1 + 0xc) + 5U) goto LAB_0077042f;
  }
  FUN_00770031(param_1,param_2,param_3,param_4);
LAB_00770448:
  FUN_0076ffdf(*(undefined4 *)(in_ECX + 0x14));
  return extraout_ECX;
}


