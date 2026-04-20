/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004971e5
 * Entry: 0040a12d
 * Naming: address-based
 */


void thunk_FUN_004971e5(void)

{
  int iVar1;
  undefined1 auStack_20 [24];
  undefined4 uStack_8;
  
  if (DAT_00c285dc != (int *)0x0) {
    uStack_8 = 0x4971f7;
    iVar1 = (**(code **)(*DAT_00c285dc + 0x20))();
    if (iVar1 != 0) {
      thunk_FUN_00495170(auStack_20);
      FUN_0077e8e5();
    }
  }
  return;
}


