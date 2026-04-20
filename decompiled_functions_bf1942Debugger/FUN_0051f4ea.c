/*
 * Program: BF1942_r.exe
 * Function: FUN_0051f4ea
 * Entry: 0051f4ea
 * Naming: address-based
 */


undefined4 FUN_0051f4ea(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285dc + 0x20))();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = (**(code **)(*piVar1 + 0x44))(param_1,0,0);
    uVar2 = FUN_0051ee78(0,uVar2,param_1,uVar3,uVar4);
  }
  return uVar2;
}


