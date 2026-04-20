/*
 * Program: BF1942_r.exe
 * Function: FUN_0093744d
 * Entry: 0093744d
 * Naming: address-based
 */


void FUN_0093744d(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  undefined4 *puVar3;
  
  if (*(int *)(in_ECX + 0x1048) != 0) {
    param_3 = (undefined4 *)FUN_00932fc5(param_3);
  }
  iVar1 = FUN_0093704b(param_1 + *(int *)(in_ECX + 0x1034),param_2 + *(int *)(in_ECX + 0x1040),
                       *(int *)(in_ECX + 0x1088) != *(int *)(in_ECX + 0x1058));
  if (-1 < iVar1) {
    puVar3 = (undefined4 *)
             ((*(int *)(in_ECX + 0x1030) - *(int *)(in_ECX + 0x1070)) * 0x10 +
             *(int *)(in_ECX + 0x106c));
    for (uVar2 = (uint)(*(int *)(in_ECX + 0x1058) << 4) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    *(undefined4 *)(in_ECX + 0x108c) = 1;
  }
  return;
}


