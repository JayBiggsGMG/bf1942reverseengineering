/*
 * Program: BF1942_r.exe
 * Function: FUN_006a7693
 * Entry: 006a7693
 * Naming: address-based
 */


undefined4 FUN_006a7693(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_8;
  
  FUN_006a55ed();
  iVar2 = FUN_006a7531(param_1);
  if ((iVar2 != 0) && (cVar1 = FUN_00730acc(&local_28), cVar1 != '\0')) {
    param_2[1] = local_24;
    param_2[3] = local_1c;
    *param_2 = local_28;
    param_2[2] = local_20;
    param_2[4] = local_14;
    param_2[5] = local_18;
    param_2[6] = local_8;
    return 1;
  }
  return 0;
}


