// Function: FUN_007bf300
// Address: 007bf300


void __fastcall FUN_007bf300(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  while( true ) {
    iVar2 = iVar1 * 2 + 2;
    if (param_3 <= iVar2) break;
    if (*(float *)(param_1 + iVar2 * 4) < *(float *)(param_1 + -4 + iVar2 * 4)) {
      iVar2 = iVar1 * 2 + 1;
    }
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
    iVar1 = iVar2;
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
  }
  FUN_007beb80(param_2,param_4);
  return;
}


