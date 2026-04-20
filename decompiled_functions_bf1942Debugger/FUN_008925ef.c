/*
 * Program: BF1942_r.exe
 * Function: FUN_008925ef
 * Entry: 008925ef
 * Naming: address-based
 */


void FUN_008925ef(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  undefined1 *puVar3;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = (**(code **)(*(int *)*in_ECX + 0xdc))();
  iVar1 = param_3;
  puVar2 = &local_8;
  puVar3 = local_c;
  FUN_00830e7f(*(undefined4 *)(param_3 + 0x214));
  puVar2 = (undefined4 *)FUN_00619910(puVar3,puVar2);
  param_3 = *puVar2;
  FUN_00890ba5(param_1,&param_3,param_2,iVar1);
  return;
}


