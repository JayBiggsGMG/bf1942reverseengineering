/*
 * Program: Battlefield 1942
 * Function: FUN_00610a08
 * Entry: 00610a08
 * Naming: address-based
 */


ulonglong FUN_00610a08(undefined8 param_1,int *param_2)

{
  ulonglong uVar1;
  
  if ((param_2[1] & 0x2000000U) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_2 + 0x20))(param_2,&DAT_00986f71,&DAT_00986f71);
    uVar1 = ((-uVar1 | uVar1) << 0x20) >> 0x3f;
  }
  return uVar1;
}


