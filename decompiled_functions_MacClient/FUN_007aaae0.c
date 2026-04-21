/*
 * Program: Battlefield 1942
 * Function: FUN_007aaae0
 * Entry: 007aaae0
 * Naming: address-based
 */


bool FUN_007aaae0(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar3 = 0;
  iVar1 = FUN_007a7e28();
  while (iVar1 != 0) {
    uVar2 = 1;
    if ((*(int *)(param_1 + 0x114) != 0) && (*(int *)(param_1 + 0x114) == *(int *)(iVar1 + 0x114)))
    {
      uVar2 = 0xb;
      if ((*(int *)(param_1 + 0x118) != 0) && (*(int *)(param_1 + 0x118) == *(int *)(iVar1 + 0x118))
         ) {
        uVar2 = 0x13;
      }
    }
    if ((((*(int *)(param_1 + 0x428) != 0) && (*(int *)(param_1 + 0x428) == *(int *)(iVar1 + 0x428))
         ) && (*(int *)(param_1 + 0x424) != 0)) &&
       (*(int *)(param_1 + 0x424) == *(int *)(iVar1 + 0x424))) {
      uVar2 = uVar2 + 9;
    }
    if ((*(int *)(param_1 + 0x420) != 0) && (*(int *)(param_1 + 0x420) == *(int *)(iVar1 + 0x420)))
    {
      uVar2 = uVar2 + 5;
    }
    if (uVar3 < uVar2) {
      uVar3 = uVar2;
      iVar4 = iVar1;
    }
    iVar1 = FUN_007a7e44();
  }
  if (iVar4 != 0) {
    *param_2 = iVar4;
  }
  return iVar4 != 0;
}


