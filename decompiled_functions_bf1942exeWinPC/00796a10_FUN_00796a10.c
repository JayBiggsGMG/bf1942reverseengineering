// Function: FUN_00796a10
// Address: 00796a10


void __fastcall
FUN_00796a10(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  while( true ) {
    iVar1 = param_1 * 2 + 2;
    if (param_2 <= iVar1) break;
    if (*(uint *)(*(int *)(param_3 + iVar1 * 4) + 0x10) <
        *(uint *)(*(int *)(param_3 + -4 + iVar1 * 4) + 0x10)) {
      iVar1 = param_1 * 2 + 1;
    }
    *(undefined4 *)(param_3 + param_1 * 4) = *(undefined4 *)(param_3 + iVar1 * 4);
    param_1 = iVar1;
  }
  if (iVar1 == param_2) {
    *(undefined4 *)(param_3 + param_1 * 4) = *(undefined4 *)(param_3 + -4 + param_2 * 4);
  }
  FUN_007968a0(param_3,param_4,param_5);
  return;
}


