/*
 * Program: Battlefield 1942
 * Function: FUN_00269384
 * Entry: 00269384
 * Naming: address-based
 */


void FUN_00269384(byte *param_1,longlong param_2)

{
  byte *pbVar1;
  
  pbVar1 = &DAT_009bb440;
  if (0 < (int)param_2) {
    do {
      *param_1 = *param_1 ^ *pbVar1;
      pbVar1 = pbVar1 + 1;
      if (*pbVar1 == 0) {
        pbVar1 = &DAT_009bb440;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


