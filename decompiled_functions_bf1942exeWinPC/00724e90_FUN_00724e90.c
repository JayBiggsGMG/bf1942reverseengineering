// Function: FUN_00724e90
// Address: 00724e90


void __thiscall FUN_00724e90(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  bVar5 = (byte)*(undefined4 *)(param_1 + 0x10);
  uVar3 = *param_2 >> (bVar5 & 0x1f);
  iVar6 = *param_3 >> (bVar5 & 0x1f);
  iVar8 = param_3[2] >> (bVar5 & 0x1f);
  uVar7 = param_2[2] >> (bVar5 & 0x1f);
  if (iVar6 <= (int)uVar3) {
    iVar6 = iVar6 + *(int *)(param_1 + 0x14);
  }
  if (iVar8 <= (int)uVar7) {
    iVar8 = iVar8 + *(int *)(param_1 + 0x1c);
  }
  for (; uVar2 = uVar3, (int)uVar7 <= iVar8; uVar7 = uVar7 + 1) {
    for (; (int)uVar2 <= iVar6; uVar2 = uVar2 + 1) {
      iVar9 = ((*(int *)(param_1 + 0x1c) - 1U & uVar7) <<
              ((byte)*(undefined4 *)(param_1 + 0x18) & 0x1f)) +
              (*(int *)(param_1 + 0x14) - 1U & uVar2);
      iVar1 = *(int *)(*(int *)(param_1 + 0x34) + iVar9 * 4);
      iVar4 = FUN_00724d10(iVar1);
      if (iVar4 != iVar1) {
        (**(code **)(**(int **)(param_1 + 100) + 0x18))(iVar1);
        *(int *)(*(int *)(param_1 + 0x34) + iVar9 * 4) = iVar4;
      }
    }
  }
  return;
}


