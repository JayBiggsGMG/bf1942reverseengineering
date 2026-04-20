/*
 * Program: BF1942_r.exe
 * Function: FUN_00845095
 * Entry: 00845095
 * Naming: address-based
 */


void FUN_00845095(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba91f0;
  if ((undefined4 *)in_ECX[0x20] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[0x20])(1);
  }
  thunk_FUN_00494f9e(in_ECX[0x1d]);
  thunk_FUN_00494f9e(in_ECX[0x18]);
  thunk_FUN_00494f3a(in_ECX[0x48]);
  thunk_FUN_00494f3a(in_ECX[0x49]);
  iVar1 = in_ECX[0x21];
  if (iVar1 != 0) {
    FUN_0087e49a();
    thunk_FUN_00494f3a(iVar1);
  }
  iVar1 = in_ECX[0x13];
  if (iVar1 != 0) {
    FUN_008ad361();
    thunk_FUN_00494f3a(iVar1);
  }
  thunk_FUN_00494f3a(in_ECX[1]);
  if ((int *)in_ECX[0x65] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x65] + 4))(1);
  }
  if ((int *)in_ECX[0x66] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x66] + 4))(1);
  }
  if ((int *)in_ECX[0x67] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x67] + 4))(1);
  }
  if ((int *)in_ECX[0x68] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x68] + 4))(1);
  }
  if ((undefined4 *)in_ECX[3] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)in_ECX[3])(1);
  }
  iVar1 = in_ECX[2];
  if (iVar1 != 0) {
    thunk_FUN_008ad4b1();
    thunk_FUN_00494f3a(iVar1);
  }
  FUN_00833516();
  iVar1 = in_ECX[0x2d];
  if (iVar1 != 0) {
    FUN_00833489();
    thunk_FUN_00494f3a(iVar1);
  }
  thunk_FUN_00494f3a(in_ECX[0x86]);
  FUN_0083d4d3();
  thunk_FUN_00480254();
  FUN_004deab4();
  FUN_0083d4a5();
  FUN_0083d449();
  thunk_FUN_00480254();
  FUN_0083d41b();
  FUN_00838c07();
  FUN_0083d3c2();
  FUN_0083a961();
  FUN_0083a6c5();
  FUN_0083a8db();
  FUN_0083a65e();
  FUN_0083a65e();
  FUN_0083d2d5();
  FUN_0083a5d8();
  thunk_FUN_00480254();
  thunk_FUN_00480254();
  FUN_0084460e();
  *in_ECX = &PTR_LAB_00ba8598;
  return;
}


