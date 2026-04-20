/*
 * Program: BF1942_r.exe
 * Function: FUN_00905d03
 * Entry: 00905d03
 * Naming: address-based
 */


void FUN_00905d03(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  
  piVar2 = param_4;
  piVar1 = param_3;
  param_3 = (int *)(float)*param_3;
  param_4 = (int *)(float)*param_4;
  (**(code **)(*in_ECX + 0x54))(param_1,param_2,&param_3,&param_4);
  iVar3 = FUN_00921ea8();
  *piVar1 = iVar3;
  iVar3 = FUN_00921ea8();
  *piVar2 = iVar3;
  return;
}


