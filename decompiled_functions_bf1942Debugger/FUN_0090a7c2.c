/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a7c2
 * Entry: 0090a7c2
 * Naming: address-based
 */


undefined4 FUN_0090a7c2(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int iVar6;
  
  iVar6 = in_ECX[1];
  while( true ) {
    if (iVar6 == 0) {
      in_ECX[2] = 0;
      return 1;
    }
    piVar1 = (int *)in_ECX[1];
    iVar6 = piVar1[1];
    if (iVar6 == 1) {
      uVar2 = FUN_00921ea8();
      iVar6 = piVar1[2];
      uVar3 = FUN_00921ea8(iVar6,uVar2);
      FUN_0090a6c3(param_1,uVar3,iVar6,uVar2);
    }
    else if (iVar6 == 2) {
      iVar6 = piVar1[2];
      uVar2 = FUN_00921ea8(iVar6);
      FUN_0090a74c(param_1,uVar2,iVar6);
    }
    else if (iVar6 == 4) {
      uVar2 = FUN_00921ea8();
      iVar6 = piVar1[2];
      uVar3 = FUN_00921ea8(iVar6,uVar2);
      FUN_0090a644(param_1,uVar3,iVar6,uVar2);
    }
    else if (iVar6 == 5) {
      iVar6 = piVar1[2];
      uVar2 = FUN_00921ea8(iVar6);
      FUN_0090a685(param_1,uVar2,iVar6);
    }
    piVar4 = (int *)FUN_008ff30a();
    if (*piVar4 != 0) {
      puVar5 = (undefined4 *)FUN_008ff30a();
      iVar6 = *(int *)*puVar5;
      uVar2 = FUN_008ff312(0);
      uVar2 = FUN_008ff30e(uVar2);
      (**(code **)(iVar6 + 0x58))(param_1,uVar2);
    }
    if ((int *)in_ECX[1] == (int *)0x0) break;
    in_ECX[1] = *(int *)in_ECX[1];
    *piVar1 = *in_ECX;
    *in_ECX = (int)piVar1;
    iVar6 = in_ECX[1];
  }
  return 1;
}


