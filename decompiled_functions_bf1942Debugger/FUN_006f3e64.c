/*
 * Program: BF1942_r.exe
 * Function: FUN_006f3e64
 * Entry: 006f3e64
 * Naming: address-based
 */


undefined4 FUN_006f3e64(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x100);
  if (iVar1 != 0) {
    FUN_006dcd9a();
    thunk_FUN_00494f3a(iVar1);
    *(int *)(in_ECX + 0x100) = 0;
    (**(code **)(*DAT_00c74e40 + 4))();
    (**(code **)(*DAT_00c74e3c + 4))();
    (**(code **)(*DAT_00c74e44 + 4))();
  }
  return 1;
}


