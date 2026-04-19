// Function: FUN_006020e0
// Address: 006020e0


void __thiscall FUN_006020e0(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((-1 < (int)param_3) && (param_3 < 4)) {
    puVar2 = (undefined4 *)(param_3 * 0xd0 + 0x68 + param_1);
    for (iVar1 = 0x34; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_2;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    }
  }
  return;
}


