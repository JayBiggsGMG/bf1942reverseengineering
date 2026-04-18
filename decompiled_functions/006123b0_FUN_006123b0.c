// Function: FUN_006123b0
// Address: 006123b0


void __thiscall FUN_006123b0(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[3] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (param_1[4] - param_1[3]) / 0x50;
  }
  iVar3 = *(int *)(param_2 * 0xe8 + 0xe0 + *param_1);
  if (iVar3 == -1) {
    FUN_006122f0(iVar2 + 1);
    *(int *)(iVar2 * 0x50 + 0x4c + param_1[3]) = param_2;
    *(int *)(param_2 * 0xe8 + 0xe0 + *param_1) = iVar2;
    iVar3 = iVar2;
  }
  puVar1 = (undefined4 *)(param_1[3] + iVar3 * 0x50);
  *puVar1 = *param_3;
  puVar1[1] = param_3[1];
  puVar1[2] = param_3[2];
  puVar1 = (undefined4 *)(param_1[3] + 0xc + iVar3 * 0x50);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = *param_4;
    param_4 = param_4 + 1;
    puVar1 = puVar1 + 1;
  }
  return;
}


