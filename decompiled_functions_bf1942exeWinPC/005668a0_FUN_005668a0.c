// Function: FUN_005668a0
// Address: 005668a0


void __thiscall FUN_005668a0(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (((-1 < (int)param_3) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) &&
     (param_3 < (uint)(*(int *)(param_1 + 0x10) - iVar1 >> 2))) {
    puVar3 = (undefined4 *)(*(int *)(iVar1 + param_3 * 4) + 0x24);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


