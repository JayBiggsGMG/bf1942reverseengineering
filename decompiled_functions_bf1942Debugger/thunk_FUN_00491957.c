/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00491957
 * Entry: 0040540c
 * Naming: address-based
 */


void thunk_FUN_00491957(void)

{
  int in_ECX;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  FUN_005af2db();
  if ((*(char *)(in_ECX + 6) != '\0') && (DAT_00c6aeac != (int *)0x0)) {
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    (**(code **)(*DAT_00c6aeac + 0x28))(&uStack_10,&uStack_1c);
    FUN_005ae3bc();
  }
  return;
}


