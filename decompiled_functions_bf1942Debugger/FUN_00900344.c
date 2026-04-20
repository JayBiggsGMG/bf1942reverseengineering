/*
 * Program: BF1942_r.exe
 * Function: FUN_00900344
 * Entry: 00900344
 * Naming: address-based
 */


undefined4 FUN_00900344(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar2 = param_3;
  uVar1 = param_2;
  puVar3 = (undefined4 *)FUN_008ff322();
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  (**(code **)(*param_1 + 0x6c))(&param_2,&param_3);
  return 1;
}


