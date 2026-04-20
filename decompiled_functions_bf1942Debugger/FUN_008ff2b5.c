/*
 * Program: BF1942_r.exe
 * Function: FUN_008ff2b5
 * Entry: 008ff2b5
 * Naming: address-based
 */


void FUN_008ff2b5(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char local_404 [1024];
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x58))();
  if (piVar2 != (int *)0x0) {
    vsprintf(local_404,param_2,&stack0x0000000c);
    iVar1 = *piVar2;
    uVar3 = FUN_00900563();
    (**(code **)(iVar1 + 0x8c))(local_404,uVar3);
  }
  return;
}


