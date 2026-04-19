// Function: FUN_0078c4a0
// Address: 0078c4a0


undefined4 __thiscall FUN_0078c4a0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (**(code **)(*param_3 + 8))();
  if (*(int *)(param_1 + 4) <= iVar3) {
    return 0;
  }
  iVar4 = param_2 * 4;
  if (*(int *)(iVar4 + *(int *)(*(int *)(param_1 + 0xc) + iVar3 * 4)) == 0) {
    if (param_2 < 3) {
      do {
        piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar3 * 4) + iVar4);
        if (*piVar1 != 0) {
          return 1;
        }
        *piVar1 = (int)param_3;
        puVar2 = (uint *)(*(int *)(param_1 + 8) + iVar4);
        iVar4 = iVar4 + 4;
        *puVar2 = *puVar2 | 1 << ((byte)iVar3 & 0x1f);
      } while (iVar4 < 0xc);
    }
    return 1;
  }
  return 0;
}


