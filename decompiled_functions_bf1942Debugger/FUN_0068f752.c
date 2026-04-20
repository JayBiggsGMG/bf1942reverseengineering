/*
 * Program: BF1942_r.exe
 * Function: FUN_0068f752
 * Entry: 0068f752
 * Naming: address-based
 */


void FUN_0068f752(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  iVar1 = in_ECX[9];
  *in_ECX = &PTR_LAB_00b78fd0;
  if (iVar1 != 0) {
    FUN_0068e88a();
    thunk_FUN_00494f3a(iVar1);
  }
  if ((int *)in_ECX[0x10] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x10] + 4))();
  }
  FUN_0068f1c6();
  FUN_0068f1c6();
  FUN_0068d987();
  FUN_0068e792();
  return;
}


