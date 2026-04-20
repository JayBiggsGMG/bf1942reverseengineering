/*
 * Program: Battlefield 1942
 * Function: FUN_00651110
 * Entry: 00651110
 * Naming: address-based
 */


undefined8 FUN_00651110(int *param_1,int param_2,int param_3)

{
  *(byte *)(param_3 * *param_1 + param_1[3] + param_2) =
       (byte)((int)-(uint)*(byte *)(param_1 + 4) >> 0x1f) & 0x7f;
  return 1;
}


