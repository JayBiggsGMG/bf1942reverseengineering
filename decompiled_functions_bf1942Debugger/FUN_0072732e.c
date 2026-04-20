/*
 * Program: BF1942_r.exe
 * Function: FUN_0072732e
 * Entry: 0072732e
 * Naming: address-based
 */


void FUN_0072732e(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_ECX;
  undefined4 *puVar5;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_24 = (float)param_3[1];
  local_28 = *param_3;
  local_20 = param_3[2];
  local_1c = *(undefined4 *)(in_ECX + 0x1c);
  piVar1 = (int *)(in_ECX + 8);
  local_18 = 0;
  iVar2 = (**(code **)(*piVar1 + 8))();
  while (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x24))(iVar2);
    iVar4 = (**(code **)(*piVar1 + 0x58))();
    if (iVar2 == iVar4) {
      local_8 = 0x3f800000;
      local_c = 0xc0800000;
      FUN_007272b6(0x40400000);
      puVar5 = &local_c;
    }
    else {
      local_14 = 0x3f800000;
      local_10 = 0x3f800000;
      puVar5 = &local_14;
    }
    (**(code **)(*piVar3 + 0x54))(param_1,puVar5,&local_28,param_4,param_5);
    iVar2 = (**(code **)(*piVar1 + 0x10))(iVar2);
    local_24 = local_24 + *(float *)(in_ECX + 0x1c);
  }
  return;
}


