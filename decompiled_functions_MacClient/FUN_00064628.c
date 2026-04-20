/*
 * Program: Battlefield 1942
 * Function: FUN_00064628
 * Entry: 00064628
 * Naming: address-based
 */


ulonglong FUN_00064628(undefined8 param_1,int *param_2)

{
  ulonglong uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2,0x7b0fc3fd,0x7b0fc3fd);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


