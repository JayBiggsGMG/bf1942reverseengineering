/*
 * Program: Battlefield 1942
 * Function: FUN_007aad88
 * Entry: 007aad88
 * Naming: address-based
 */


bool FUN_007aad88(int param_1,undefined4 *param_2,int *param_3)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  uVar4 = 0;
  uVar1 = FUN_007aaa90(*param_2);
  if ((param_1 == 0) || (param_3 == (int *)0x0)) {
    bVar6 = false;
  }
  else {
    for (iVar2 = *(int *)(param_1 + 0x148); iVar2 != 0; iVar2 = FUN_007a7ed4(iVar2,uVar1)) {
      uVar3 = 0;
      if ((((param_2[1] != 0) && (param_2[1] == *(int *)(iVar2 + 4))) && (param_2[2] != 0)) &&
         (param_2[2] == *(int *)(iVar2 + 8))) {
        uVar3 = 4;
        if ((param_2[3] != 0) && (param_2[3] == *(int *)(iVar2 + 0xc))) {
          uVar3 = 9;
        }
      }
      if (uVar4 < uVar3) {
        uVar4 = uVar3;
        iVar5 = iVar2;
      }
    }
    *param_3 = iVar5;
    bVar6 = iVar5 != 0;
  }
  return bVar6;
}


