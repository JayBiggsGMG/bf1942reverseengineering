// Function: FUN_00735150
// Address: 00735150


void __thiscall FUN_00735150(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 == 6) {
    puVar2 = (undefined4 *)(param_1 + 0xa4 + param_2 * 0x18);
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = param_4;
      puVar2 = puVar2 + 1;
    }
    return;
  }
  *(undefined4 *)(param_1 + 0xa4 + (param_3 + param_2 * 6) * 4) = param_4;
  return;
}


