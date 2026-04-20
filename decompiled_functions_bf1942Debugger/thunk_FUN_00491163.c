/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00491163
 * Entry: 00401078
 * Naming: address-based
 */


undefined4 thunk_FUN_00491163(void)

{
  int *in_ECX;
  
  FUN_0090c8af();
  if ((char)in_ECX[1] != '\0') {
    if ((int *)*in_ECX != (int *)0x0) {
      (**(code **)(*(int *)*in_ECX + 0x1c))(1);
    }
    FUN_009104e7();
    DAT_00c1dbc8 = 1;
    WaitForSingleObject((HANDLE)in_ECX[0x12],0xffffffff);
    CloseHandle((HANDLE)in_ECX[0x12]);
    CloseHandle(DAT_00d3af7c);
    FUN_0061a8e4(in_ECX[0x12]);
    FUN_009129a1();
    thunk_FUN_00691c89();
    FUN_00691c43();
  }
  return 1;
}


