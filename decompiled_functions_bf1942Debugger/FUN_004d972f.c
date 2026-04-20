/*
 * Program: BF1942_r.exe
 * Function: FUN_004d972f
 * Entry: 004d972f
 * Naming: address-based
 */


bool FUN_004d972f(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *in_ECX;
  
  uVar1 = (**(code **)(*DAT_00c285d8 + 0x2c))(param_1);
  iVar2 = (**(code **)(*in_ECX + 0x48))(uVar1,param_1,param_2,param_3,param_4,param_5,param_6);
  return iVar2 != 0;
}


