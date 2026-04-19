// Function: FUN_00668f80
// Address: 00668f80


int __thiscall FUN_00668f80(int param_1,undefined4 *param_2,uint *param_3)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (0 < **(int **)(param_1 + 0x3c)) {
    piVar3 = (int *)FUN_00692b90();
    if (piVar3 != (int *)0x0) {
      iVar2 = piVar3[3];
      if ((iVar2 == 0) && (*piVar3 != 0)) {
        uVar1 = *(ushort *)(piVar3[1] + piVar3[5]);
        if (uVar1 == 0) {
          return 9;
        }
        uVar5 = (uint)uVar1;
        *param_3 = uVar5;
        puVar6 = (undefined4 *)(piVar3[1] + 2 + piVar3[5]);
        for (uVar4 = (uint)(uVar1 >> 2); uVar4 != 0; uVar4 = uVar4 - 1) {
          *param_2 = *puVar6;
          puVar6 = puVar6 + 1;
          param_2 = param_2 + 1;
        }
        for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)param_2 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          param_2 = (undefined4 *)((int)param_2 + 1);
        }
        piVar3[1] = piVar3[1] + uVar5 + 2;
      }
      FUN_00692b50();
      return iVar2;
    }
  }
  return 8;
}


