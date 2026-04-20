/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00480749
 * Entry: 0040971e
 * Naming: address-based
 */


void thunk_FUN_00480749(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (param_2 != param_3) {
    uVar1 = thunk_FUN_0047bb72(param_3,*(undefined4 *)(in_ECX + 8));
    thunk_FUN_0042bf91(in_ECX,param_2);
    *(undefined4 *)(in_ECX + 8) = uVar1;
  }
  *param_1 = param_2;
  return;
}


