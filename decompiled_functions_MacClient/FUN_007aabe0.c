/*
 * Program: Battlefield 1942
 * Function: FUN_007aabe0
 * Entry: 007aabe0
 * Naming: address-based
 */


undefined8 FUN_007aabe0(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar6 = 0;
  iVar7 = 0;
  uVar5 = 0;
  uVar1 = FUN_007aaa90(*param_2);
  for (iVar2 = FUN_007a7e28(); iVar2 != 0; iVar2 = FUN_007a7e44(iVar2)) {
    iVar8 = 1;
    if ((*(int *)(param_1 + 0x114) != 0) && (*(int *)(param_1 + 0x114) == *(int *)(iVar2 + 0x114)))
    {
      iVar8 = 0xb;
      if ((*(int *)(param_1 + 0x118) != 0) && (*(int *)(param_1 + 0x118) == *(int *)(iVar2 + 0x118))
         ) {
        iVar8 = 0x13;
      }
    }
    if ((((*(int *)(param_1 + 0x428) != 0) && (*(int *)(param_1 + 0x428) == *(int *)(iVar2 + 0x428))
         ) && (*(int *)(param_1 + 0x424) != 0)) &&
       (*(int *)(param_1 + 0x424) == *(int *)(iVar2 + 0x424))) {
      iVar8 = iVar8 + 9;
    }
    if ((*(int *)(param_1 + 0x420) != 0) && (*(int *)(param_1 + 0x420) == *(int *)(iVar2 + 0x420)))
    {
      iVar8 = iVar8 + 5;
    }
    for (iVar3 = FUN_007a7e5c(iVar2,uVar1); iVar3 != 0; iVar3 = FUN_007a7ed4(iVar3,uVar1)) {
      if (((param_2[1] == 0) || (param_2[1] != *(int *)(iVar3 + 4))) ||
         ((param_2[2] == 0 || (param_2[2] != *(int *)(iVar3 + 8))))) {
        uVar4 = 0;
      }
      else {
        uVar4 = iVar8 + 5;
        if ((param_2[3] != 0) && (param_2[3] == *(int *)(iVar3 + 0xc))) {
          uVar4 = iVar8 + 9;
        }
      }
      if (uVar5 < uVar4) {
        uVar5 = uVar4;
        iVar6 = iVar2;
        iVar7 = iVar3;
      }
    }
  }
  if ((iVar6 == 0) && (iVar7 == 0)) {
    uVar1 = 0;
  }
  else {
    *param_3 = iVar6;
    uVar1 = 1;
    *param_4 = iVar7;
  }
  return uVar1;
}


