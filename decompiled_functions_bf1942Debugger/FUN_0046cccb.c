/*
 * Program: BF1942_r.exe
 * Function: FUN_0046cccb
 * Entry: 0046cccb
 * Naming: address-based
 */


undefined4 FUN_0046cccb(void)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    if (DAT_00c285dc != (int *)0x0) {
      (**(code **)(*DAT_00c285dc + 0x50))();
    }
    thunk_FUN_004232dd();
  }
  return 0;
}


