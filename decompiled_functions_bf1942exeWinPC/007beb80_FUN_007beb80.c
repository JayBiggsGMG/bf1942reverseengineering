// Function: FUN_007beb80
// Address: 007beb80


void __fastcall FUN_007beb80(int param_1,int param_2,int param_3,float param_4)

{
  int iVar1;
  
  while ((param_3 < param_2 &&
         (iVar1 = (param_2 + -1) / 2, *(float *)(param_1 + iVar1 * 4) < param_4))) {
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + iVar1 * 4);
    param_2 = iVar1;
  }
  *(float *)(param_1 + param_2 * 4) = param_4;
  return;
}


