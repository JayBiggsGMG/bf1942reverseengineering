/*
 * Program: BF1942_r.exe
 * Function: FUN_008deedd
 * Entry: 008deedd
 * Naming: address-based
 */


int FUN_008deedd(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = FUN_008deea2(param_1,*(undefined4 *)(in_ECX + 0x24));
  if (iVar1 == 0) {
    iVar1 = FUN_008deea2(param_1,*(undefined4 *)(in_ECX + 0x2c));
    if (iVar1 != 0) {
      *param_2 = 0;
      *param_3 = 1;
      return iVar1;
    }
    *param_2 = 0;
  }
  else {
    *param_2 = 1;
    param_1 = iVar1;
  }
  *param_3 = 0;
  return param_1;
}


