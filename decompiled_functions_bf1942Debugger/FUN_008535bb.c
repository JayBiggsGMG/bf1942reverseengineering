/*
 * Program: BF1942_r.exe
 * Function: FUN_008535bb
 * Entry: 008535bb
 * Naming: address-based
 */


undefined4 FUN_008535bb(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = *param_3;
  iVar3 = (**(code **)(*param_2 + 0x2c))();
  if ((iVar3 != iVar1) && (cVar2 = FUN_008b824e(), cVar2 != '\0')) {
    return 1;
  }
  return 0;
}


