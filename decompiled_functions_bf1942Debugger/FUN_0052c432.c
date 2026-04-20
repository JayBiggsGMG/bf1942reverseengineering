/*
 * Program: BF1942_r.exe
 * Function: FUN_0052c432
 * Entry: 0052c432
 * Naming: address-based
 */


void FUN_0052c432(char param_1)

{
  undefined4 uVar1;
  
  if (param_1 == '\0') {
    uVar1 = DAT_00c285c4;
    (**(code **)(*DAT_00c285d4 + 0x58))(DAT_00c285c4);
  }
  else {
    uVar1 = 0;
    (**(code **)(*DAT_00c285d4 + 0x58))(0);
  }
  FUN_0057b67e(uVar1);
  return;
}


