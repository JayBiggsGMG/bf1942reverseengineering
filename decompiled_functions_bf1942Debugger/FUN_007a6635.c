/*
 * Program: BF1942_r.exe
 * Function: FUN_007a6635
 * Entry: 007a6635
 * Naming: address-based
 */


void FUN_007a6635(int param_1,int param_2)

{
  int iVar1;
  int in_ECX;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = (param_2 - param_1) / 0x1c;
  local_8 = in_ECX;
  if (0x20 < iVar1) {
    do {
      if (local_8 < 1) break;
      FUN_007a6003(param_1,param_2);
      local_8 = local_8 / 2 + (local_8 / 2) / 2;
      if ((local_10 - param_1) / 0x1c < (param_2 - local_c) / 0x1c) {
        FUN_007a6635(param_1,local_10);
        param_1 = local_c;
      }
      else {
        FUN_007a6635(local_c,param_2);
        param_2 = local_10;
      }
      iVar1 = (param_2 - param_1) / 0x1c;
    } while (0x20 < iVar1);
    if (0x20 < iVar1) {
      FUN_007a618c(param_1,param_2);
      FUN_007a62ba(param_1,param_2);
      return;
    }
  }
  if (1 < iVar1) {
    FUN_007a6307(param_1,param_2);
  }
  return;
}


