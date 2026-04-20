/*
 * Program: BF1942_r.exe
 * Function: FUN_0088cd22
 * Entry: 0088cd22
 * Naming: address-based
 */


undefined4 FUN_0088cd22(undefined4 param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  
  piVar6 = (int *)(**(code **)(*param_3 + 0x10))();
  if ((((piVar6 != (int *)0x0) && (cVar5 = (**(code **)(*param_3 + 0x48))(0x16), cVar5 != '\0')) &&
      (iVar7 = (**(code **)(*(int *)piVar6[0x13] + 0x28))(0x9493), iVar7 != 0)) &&
     (piVar4 = (int *)piVar6[0xa7], piVar4 != (int *)0x0)) {
    FUN_005687fa();
    iVar7 = FUN_00921ea8();
    puVar1 = (undefined4 *)(iVar7 * 0xe8 + 0x78 + *piVar4);
    uVar2 = puVar1[2];
    uVar3 = puVar1[1];
    *param_2 = *puVar1;
    param_2[1] = uVar3;
    param_2[2] = uVar2;
    (**(code **)(*piVar6 + 0x3c))(param_2,param_1);
    thunk_FUN_0046e39e(param_2,param_1);
    *param_4 = iVar7;
    return 1;
  }
  return 0;
}


