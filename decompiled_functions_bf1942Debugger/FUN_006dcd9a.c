/*
 * Program: BF1942_r.exe
 * Function: FUN_006dcd9a
 * Entry: 006dcd9a
 * Naming: address-based
 */


void FUN_006dcd9a(void)

{
  int *in_ECX;
  
  in_ECX[0xd] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x27] = 0;
  if (in_ECX[0x25] != 0) {
    thunk_FUN_00494f9e(in_ECX[0x25]);
  }
  thunk_FUN_00417ee8(in_ECX + 0x1b,4,9,&LAB_005ef129);
  FUN_004f2ec5();
  FUN_004f2ec5();
  if ((int *)in_ECX[0x10] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x10] + 4))();
  }
  if ((int *)in_ECX[0xf] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xf] + 4))();
  }
  FUN_006dcb72();
  FUN_006dcb11();
  if ((int *)in_ECX[1] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[1] + 4))();
  }
  if ((int *)*in_ECX != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x006dce20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)*in_ECX + 4))();
    return;
  }
  return;
}


