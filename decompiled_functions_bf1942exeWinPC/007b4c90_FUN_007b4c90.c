// Function: FUN_007b4c90
// Address: 007b4c90


void __fastcall
FUN_007b4c90(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  
  while( true ) {
    iVar1 = param_1 * 2 + 2;
    if (param_2 <= iVar1) break;
    if (*(float *)(param_3 + -4 + iVar1 * 8) < *(float *)(param_3 + 4 + iVar1 * 8)) {
      iVar1 = param_1 * 2 + 1;
    }
    *(undefined4 *)(param_3 + param_1 * 8) = *(undefined4 *)(param_3 + iVar1 * 8);
    *(undefined4 *)(param_3 + 4 + param_1 * 8) = *(undefined4 *)(param_3 + 4 + iVar1 * 8);
    param_1 = iVar1;
  }
  if (iVar1 == param_2) {
    *(undefined4 *)(param_3 + param_1 * 8) = *(undefined4 *)(param_3 + -8 + param_2 * 8);
    *(undefined4 *)(param_3 + 4 + param_1 * 8) = *(undefined4 *)(param_3 + -4 + param_2 * 8);
  }
  FUN_007b4c30(param_3,param_4,param_5,param_6);
  return;
}


