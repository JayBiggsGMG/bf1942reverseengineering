/*
 * Program: BF1942_r.exe
 * Function: FUN_00903739
 * Entry: 00903739
 * Naming: address-based
 */


undefined4 FUN_00903739(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  int iVar6;
  
  piVar1 = (int *)(in_ECX + 8);
  iVar2 = (**(code **)(*piVar1 + 8))();
  iVar6 = 0;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    (**(code **)(*piVar1 + 0x24))(iVar2);
    piVar3 = (int *)FUN_009034a3();
    if (piVar3 == (int *)0x0) break;
    iVar4 = FUN_008feb7a(param_1);
    if (param_2 < iVar4 + iVar6) {
      uVar5 = (**(code **)(*piVar3 + 100))(param_1,param_2 - iVar6);
      return uVar5;
    }
    iVar2 = (**(code **)(*piVar1 + 0x10))(iVar2);
    iVar6 = iVar4 + iVar6;
  }
  return 0;
}


