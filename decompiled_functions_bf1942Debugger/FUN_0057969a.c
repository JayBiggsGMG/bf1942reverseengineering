/*
 * Program: BF1942_r.exe
 * Function: FUN_0057969a
 * Entry: 0057969a
 * Naming: address-based
 */


void FUN_0057969a(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b4b4d0;
  FUN_00577fc0();
  if ((int *)in_ECX[4] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[4] + 4))();
  }
  if ((int *)in_ECX[2] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[2] + 4))();
  }
  if ((int *)in_ECX[5] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[5] + 4))();
  }
  if ((int *)in_ECX[6] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[6] + 4))();
  }
  thunk_FUN_0042cf41();
  FUN_00576cf2();
  FUN_005779e6();
  FUN_00515cef();
  FUN_00515cef();
  FUN_00515cef();
  FUN_00515cef();
  thunk_FUN_0042cf41();
  thunk_FUN_0042cf41();
  thunk_FUN_0042cf41();
  thunk_FUN_00417ee8(in_ECX + 0x32,0x10,2,&LAB_004026a8);
  FUN_00577a19();
  FUN_00577a19();
  FUN_00515cef();
  thunk_FUN_0042cf41();
  FUN_005771ea();
  FUN_00515cef();
  FUN_00515cef();
  FUN_00515cef();
  FUN_00515cef();
  FUN_00515cef();
  thunk_FUN_0042cf41();
  FUN_0057662a();
  thunk_FUN_00494f9e(in_ECX[8]);
  return;
}


