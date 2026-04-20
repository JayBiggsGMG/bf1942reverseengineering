/*
 * Program: BF1942_r.exe
 * Function: FUN_006f7395
 * Entry: 006f7395
 * Naming: address-based
 */


undefined4 FUN_006f7395(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xdc);
  if (iVar1 != 0) {
    FUN_006dcd9a();
    thunk_FUN_00494f3a(iVar1);
    *(int *)(in_ECX + 0xdc) = 0;
    (**(code **)(*DAT_00c74e40 + 4))();
    (**(code **)(*DAT_00c74e3c + 4))();
    (**(code **)(*DAT_00c74e44 + 4))();
  }
  return 1;
}


