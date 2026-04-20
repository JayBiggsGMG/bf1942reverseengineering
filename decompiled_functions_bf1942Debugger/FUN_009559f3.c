/*
 * Program: BF1942_r.exe
 * Function: FUN_009559f3
 * Entry: 009559f3
 * Naming: address-based
 */


void FUN_009559f3(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 auStack_90 [140];
  
  if (DAT_00c01540 == '\0') {
    FUN_0095752e(param_3,auStack_90,*(undefined4 *)(param_2 + 0x50),param_4,param_5,
                 *(int *)(param_1 + 0x11c) + 0x80);
  }
  else {
    FUN_00957889();
  }
  return;
}


