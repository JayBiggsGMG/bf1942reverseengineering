/*
 * Program: BF1942_r.exe
 * Function: FUN_00804882
 * Entry: 00804882
 * Naming: address-based
 */


void FUN_00804882(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  int in_ECX;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  bVar6 = (byte)*(undefined4 *)(in_ECX + 0x10);
  uVar9 = *param_1 >> (bVar6 & 0x1f);
  iVar8 = *param_2 >> (bVar6 & 0x1f);
  iVar7 = param_2[2] >> (bVar6 & 0x1f);
  uVar2 = param_1[2] >> (bVar6 & 0x1f);
  if (iVar8 <= (int)uVar9) {
    iVar8 = iVar8 + *(int *)(in_ECX + 0x14);
  }
  if (iVar7 <= (int)uVar2) {
    iVar7 = iVar7 + *(int *)(in_ECX + 0x1c);
  }
  for (; uVar1 = uVar9, (int)uVar2 <= iVar7; uVar2 = uVar2 + 1) {
    for (; (int)uVar1 <= iVar8; uVar1 = uVar1 + 1) {
      iVar10 = (((*(int *)(in_ECX + 0x1c) - 1U & uVar2) <<
                ((byte)*(undefined4 *)(in_ECX + 0x18) & 0x1f)) +
               (*(int *)(in_ECX + 0x14) - 1U & uVar1)) * 4;
      iVar3 = FUN_00804804(*(undefined4 *)(*(int *)(in_ECX + 0x34) + iVar10));
      if (-1 < iVar3) {
        iVar3 = *(int *)(iVar10 + *(int *)(in_ECX + 0x34));
        uVar4 = (**(code **)(**(int **)(in_ECX + 100) + 0x10))(*(int *)(in_ECX + 4) << 2);
        param_2 = (int *)0x0;
        *(undefined4 *)(iVar10 + *(int *)(in_ECX + 0x34)) = uVar4;
        if (0 < *(int *)(in_ECX + 4)) {
          do {
            iVar5 = (int)param_2 * 4;
            param_2 = (int *)((int)param_2 + 1);
            *(undefined4 *)(iVar5 + *(int *)(*(int *)(in_ECX + 0x34) + iVar10)) =
                 *(undefined4 *)(iVar5 + iVar3);
          } while ((int)param_2 < *(int *)(in_ECX + 4));
        }
      }
    }
  }
  return;
}


