/*
 * Program: BF1942_r.exe
 * Function: FUN_004f5574
 * Entry: 004f5574
 * Naming: address-based
 */


void FUN_004f5574(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b36dbc;
  FUN_004f549c();
  if (in_ECX[0x36] != 0) {
    thunk_FUN_00494f9e(in_ECX[0x36]);
  }
  FUN_004f279d();
  FUN_004f4723(0,0);
  FUN_004f46f3();
  FUN_004f2ec5();
  FUN_004f3c24();
  FUN_004f3b90();
  FUN_004f2b9c();
  FUN_004f2b3b();
  FUN_004f185f();
  FUN_004f4221();
  FUN_004f2ab8();
  FUN_004f2ab8();
  FUN_004f41e4();
  return;
}


