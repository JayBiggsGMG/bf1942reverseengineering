/*
 * Program: BF1942_r.exe
 * Function: FUN_005e9ec5
 * Entry: 005e9ec5
 * Naming: address-based
 */


void FUN_005e9ec5(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b4c0a8;
  if ((int *)in_ECX[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x1a] + 4))();
  }
  if ((int *)in_ECX[0x19] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x19] + 4))();
  }
  if ((int *)in_ECX[0x18] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x18] + 4))();
  }
  if ((int *)in_ECX[0x17] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x17] + 4))();
  }
  if ((int *)in_ECX[0x16] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005e9f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)in_ECX[0x16] + 4))();
    return;
  }
  return;
}


