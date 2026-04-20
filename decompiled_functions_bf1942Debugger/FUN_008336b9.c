/*
 * Program: BF1942_r.exe
 * Function: FUN_008336b9
 * Entry: 008336b9
 * Naming: address-based
 */


void FUN_008336b9(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)(**(code **)(*(int *)*in_ECX + 0x38))();
  (**(code **)(*piVar1 + 0x24))(&DAT_00986f71,&DAT_00986f71);
  return;
}


