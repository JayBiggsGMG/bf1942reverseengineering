// Function: FUN_00743050
// Address: 00743050


void __fastcall FUN_00743050(int param_1,int param_2,int param_3,float param_4,undefined4 param_5)

{
  int iVar1;
  
  while ((param_2 < param_1 &&
         (iVar1 = (param_1 + -1) / 2, *(float *)(param_3 + iVar1 * 8) < param_4))) {
    *(undefined4 *)(param_3 + param_1 * 8) = *(undefined4 *)(param_3 + iVar1 * 8);
    *(undefined4 *)(param_3 + 4 + param_1 * 8) = *(undefined4 *)(param_3 + 4 + iVar1 * 8);
    param_1 = iVar1;
  }
  *(float *)(param_3 + param_1 * 8) = param_4;
  *(undefined4 *)(param_3 + 4 + param_1 * 8) = param_5;
  return;
}


