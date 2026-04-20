/*
 * Program: BF1942_r.exe
 * Function: FUN_00804969
 * Entry: 00804969
 * Naming: address-based
 */


void FUN_00804969(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int in_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  bVar6 = (byte)*(undefined4 *)(in_ECX + 0x10);
  uVar7 = *param_1 >> (bVar6 & 0x1f);
  iVar9 = *param_2 >> (bVar6 & 0x1f);
  uVar3 = param_1[2] >> (bVar6 & 0x1f);
  iVar8 = param_2[2] >> (bVar6 & 0x1f);
  if (iVar9 <= (int)uVar7) {
    iVar9 = iVar9 + *(int *)(in_ECX + 0x14);
  }
  if (iVar8 <= (int)uVar3) {
    iVar8 = iVar8 + *(int *)(in_ECX + 0x1c);
  }
  for (; uVar2 = uVar7, (int)uVar3 <= iVar8; uVar3 = uVar3 + 1) {
    for (; (int)uVar2 <= iVar9; uVar2 = uVar2 + 1) {
      iVar4 = (((*(int *)(in_ECX + 0x1c) - 1U & uVar3) <<
               ((byte)*(undefined4 *)(in_ECX + 0x18) & 0x1f)) +
              (*(int *)(in_ECX + 0x14) - 1U & uVar2)) * 4;
      iVar1 = *(int *)(iVar4 + *(int *)(in_ECX + 0x34));
      iVar5 = FUN_0080482c(iVar1);
      if (iVar5 != iVar1) {
        (**(code **)(**(int **)(in_ECX + 100) + 0x18))(iVar1);
        *(int *)(iVar4 + *(int *)(in_ECX + 0x34)) = iVar5;
      }
    }
  }
  return;
}


