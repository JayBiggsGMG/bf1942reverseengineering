// Function: FUN_0081274d
// Address: 0081274d


void __thiscall FUN_0081274d(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x1048) != 0) {
    param_4 = (undefined4 *)FUN_0080e647(param_4);
  }
  iVar1 = FUN_008123f0(param_2 + *(int *)(param_1 + 0x1034),param_3 + *(int *)(param_1 + 0x1040),
                       *(int *)(param_1 + 0x1088) != *(int *)(param_1 + 0x1058));
  if (-1 < iVar1) {
    puVar3 = (undefined4 *)
             ((*(int *)(param_1 + 0x1030) - *(int *)(param_1 + 0x1070)) * 0x10 +
             *(int *)(param_1 + 0x106c));
    for (uVar2 = (uint)(*(int *)(param_1 + 0x1058) << 4) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    *(undefined4 *)(param_1 + 0x108c) = 1;
  }
  return;
}


