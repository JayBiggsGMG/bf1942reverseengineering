/*
 * Program: BF1942_r.exe
 * Function: FUN_00599414
 * Entry: 00599414
 * Naming: address-based
 */


void FUN_00599414(undefined4 param_1)

{
  undefined1 uVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x5c) == '\0') {
    uVar1 = (**(code **)(*DAT_00c549c8 + 0x58))();
    (**(code **)(*DAT_00c549c8 + 0x54))(0);
    FUN_006b76eb(param_1);
    (**(code **)(*DAT_00c549c8 + 0x54))(uVar1);
  }
  else {
    FUN_006b76eb(param_1);
  }
  return;
}


