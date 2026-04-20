/*
 * Program: BF1942_r.exe
 * Function: FUN_009559a7
 * Entry: 009559a7
 * Naming: address-based
 */


void FUN_009559a7(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 auStack_90 [140];
  
  if (DAT_00c01540 == '\0') {
    FUN_00956a14(param_3,*(undefined4 *)(param_2 + 0x50),auStack_90,param_4,param_5,
                 *(int *)(param_1 + 0x11c) + 0x80);
  }
  else {
    FUN_00956e76();
  }
  return;
}


