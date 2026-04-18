// Function: FUN_00735230
// Address: 00735230


void __thiscall FUN_00735230(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x48 + param_2 * 4);
  iVar2 = 3;
  do {
    *puVar1 = param_3;
    puVar1 = puVar1 + 0x1b;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


