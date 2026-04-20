/*
 * Program: BF1942_r.exe
 * Function: FUN_0083a5ae
 * Entry: 0083a5ae
 * Naming: address-based
 */


undefined4 * FUN_0083a5ae(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0083710a(param_2);
  uVar2 = FUN_00836e28(param_2);
  *param_1 = uVar2;
  param_1[1] = uVar1;
  return param_1;
}


