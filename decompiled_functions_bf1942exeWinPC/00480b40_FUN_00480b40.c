// Function: FUN_00480b40
// Address: 00480b40


void __fastcall FUN_00480b40(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (*param_1 == param_1[1]) {
    iVar1 = param_1[1] + param_1[3];
    param_1[1] = iVar1;
    pvVar2 = realloc((void *)param_1[5],param_1[2] * iVar1);
    param_1[5] = (int)pvVar2;
  }
  iVar1 = *param_1;
  iVar5 = iVar1 + 1;
  *param_1 = iVar5;
  if (param_3 < iVar1) {
    iVar1 = param_1[2];
    memmove((void *)((param_3 + 1) * iVar1 + param_1[5]),(void *)(iVar1 * param_3 + param_1[5]),
            ((iVar5 - param_3) + -1) * iVar1);
  }
  uVar4 = param_1[2];
  puVar6 = (undefined4 *)(uVar4 * param_3 + param_1[5]);
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar6 = *param_2;
    param_2 = param_2 + 1;
    puVar6 = puVar6 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar6 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  return;
}


