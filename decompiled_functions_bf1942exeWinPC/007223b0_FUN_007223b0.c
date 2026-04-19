// Function: FUN_007223b0
// Address: 007223b0


int * __thiscall FUN_007223b0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if (param_2 != *param_1) {
    piVar3 = (int *)FUN_0045baf0(param_2);
    return piVar3;
  }
  piVar3 = (int *)param_1[5];
  if (piVar3 == (int *)0x0) {
    if (param_1[3] != param_1[2]) {
      iVar1 = param_2 + 4;
      param_1[3] = param_1[3] + 1;
      piVar3 = (int *)FUN_0045baf0(param_1[1] * iVar1 + 4);
      *piVar3 = param_1[4];
      param_1[4] = (int)piVar3;
      puVar5 = (undefined4 *)((int)piVar3 + param_2 + 8);
      uVar6 = 2;
      param_1[5] = (int)puVar5;
      if (2 < (uint)param_1[1]) {
        puVar4 = puVar5;
        puVar2 = (undefined4 *)((int)piVar3 + iVar1 * 2 + 4);
        do {
          puVar5 = puVar2;
          *puVar4 = puVar5;
          uVar6 = uVar6 + 1;
          puVar4 = puVar5;
          puVar2 = (undefined4 *)((int)puVar5 + iVar1);
        } while (uVar6 < (uint)param_1[1]);
      }
      param_1[6] = (int)puVar5;
      *puVar5 = 0;
      return piVar3 + 2;
    }
    return (int *)0x0;
  }
  param_1[5] = *piVar3;
  return piVar3 + 1;
}


