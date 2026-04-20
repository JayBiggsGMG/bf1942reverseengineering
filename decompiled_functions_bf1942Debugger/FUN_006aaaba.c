/*
 * Program: BF1942_r.exe
 * Function: FUN_006aaaba
 * Entry: 006aaaba
 * Naming: address-based
 */


undefined4 FUN_006aaaba(undefined4 *param_1)

{
  char cVar1;
  int in_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_8;
  
  FUN_006a55ed();
  if ((*(int *)(in_ECX + 0xbc) != 0) && (cVar1 = FUN_00730acc(&local_28), cVar1 != '\0')) {
    param_1[1] = local_24;
    param_1[3] = local_1c;
    *param_1 = local_28;
    param_1[2] = local_20;
    param_1[4] = local_14;
    param_1[5] = local_18;
    param_1[6] = local_8;
    return 1;
  }
  return 0;
}


