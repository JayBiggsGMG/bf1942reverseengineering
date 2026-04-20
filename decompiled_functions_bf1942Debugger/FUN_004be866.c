/*
 * Program: BF1942_r.exe
 * Function: FUN_004be866
 * Entry: 004be866
 * Naming: address-based
 */


bool FUN_004be866(int param_1)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = thunk_FUN_00494e6c(0x2c);
  if (iVar1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = FUN_004c1760(param_1,in_ECX);
  }
  if (param_1 != 0) {
    FUN_004bd8a1(*(undefined4 *)(in_ECX + 0x44),&param_1);
  }
  return param_1 != 0;
}


