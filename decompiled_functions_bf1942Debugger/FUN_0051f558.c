/*
 * Program: BF1942_r.exe
 * Function: FUN_0051f558
 * Entry: 0051f558
 * Naming: address-based
 */


undefined4 FUN_0051f558(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar4 = piVar1[0x2b];
    uVar3 = 0;
    uVar2 = (**(code **)(*piVar1 + 0x44))(param_1,0,iVar4);
    uVar2 = FUN_0051ee78(2,uVar2,param_1,uVar3,iVar4);
  }
  return uVar2;
}


