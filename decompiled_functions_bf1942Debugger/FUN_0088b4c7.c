/*
 * Program: BF1942_r.exe
 * Function: FUN_0088b4c7
 * Entry: 0088b4c7
 * Naming: address-based
 */


undefined4 FUN_0088b4c7(int *param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if ((((uint)param_1[4] >> 3 & 1) != 0) &&
     (iVar2 = (**(code **)(*param_1 + 0x2c))(), *(int *)(in_ECX + 4) != iVar2)) {
    (**(code **)(*(int *)param_1[8] + 0x60))(param_1);
    cVar1 = FUN_008b824e();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


