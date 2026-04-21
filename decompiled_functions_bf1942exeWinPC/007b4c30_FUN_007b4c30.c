// Function: FUN_007b4c30
// Address: 007b4c30


void __fastcall FUN_007b4c30(int param_1,int param_2,int param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  
  while ((param_2 < param_1 &&
         (iVar1 = (param_1 + -1) / 2, param_5 < *(float *)(param_3 + 4 + iVar1 * 8)))) {
    *(undefined4 *)(param_3 + param_1 * 8) = *(undefined4 *)(param_3 + iVar1 * 8);
    *(undefined4 *)(param_3 + 4 + param_1 * 8) = *(undefined4 *)(param_3 + 4 + iVar1 * 8);
    param_1 = iVar1;
  }
  *(undefined4 *)(param_3 + param_1 * 8) = param_4;
  *(float *)(param_3 + 4 + param_1 * 8) = param_5;
  return;
}


