/*
 * Program: Battlefield 1942
 * Function: FUN_00675244
 * Entry: 00675244
 * Naming: address-based
 */


ulonglong FUN_00675244(undefined8 param_1,int param_2)

{
  return ((-(ulonglong)*(uint *)(param_2 + 0x5c) | (ulonglong)*(uint *)(param_2 + 0x5c)) << 0x20) >>
         0x3f;
}


