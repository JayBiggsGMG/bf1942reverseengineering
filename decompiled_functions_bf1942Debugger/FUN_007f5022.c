/*
 * Program: BF1942_r.exe
 * Function: FUN_007f5022
 * Entry: 007f5022
 * Naming: address-based
 */


void FUN_007f5022(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(undefined4 **)(in_ECX + 0x80) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x80))(1);
  }
  iVar1 = *(int *)(in_ECX + 0x88);
  if (iVar1 != 0) {
    FUN_007f433e();
    thunk_FUN_00494f3a(iVar1);
  }
  iVar1 = *(int *)(in_ECX + 0x84);
  if (iVar1 != 0) {
    FUN_007f4ed8();
    thunk_FUN_00494f3a(iVar1);
  }
  return;
}


