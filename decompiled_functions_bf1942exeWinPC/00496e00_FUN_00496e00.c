// Function: FUN_00496e00
// Address: 00496e00


void __fastcall
FUN_00496e00(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  while( true ) {
    iVar1 = param_1 * 2 + 2;
    if (param_2 <= iVar1) break;
    if (*(float *)(*(int *)(param_3 + iVar1 * 4) + 0x4c) <
        *(float *)(*(int *)(param_3 + -4 + iVar1 * 4) + 0x4c)) {
      iVar1 = param_1 * 2 + 1;
    }
    *(undefined4 *)(param_3 + param_1 * 4) = *(undefined4 *)(param_3 + iVar1 * 4);
    param_1 = iVar1;
  }
  if (iVar1 == param_2) {
    *(undefined4 *)(param_3 + param_1 * 4) = *(undefined4 *)(param_3 + -4 + param_2 * 4);
  }
  FUN_004966e0(param_3,param_4,param_5);
  return;
}


