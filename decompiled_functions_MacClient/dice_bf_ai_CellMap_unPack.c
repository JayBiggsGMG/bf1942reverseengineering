/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::unPack
 * Entry: 0064d42c
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::unPack(dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) */

void __thiscall dice::bf::ai::CellMap::unPack(CellMap *this,MapPos *param_1,MapPos *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  uVar7 = *(uint *)(this + 0x10);
  uVar2 = *(int *)param_1 >> (uVar7 & 0x3f);
  uVar8 = *(int *)(param_1 + 8) >> (uVar7 & 0x3f);
  iVar9 = *(int *)param_2 >> (uVar7 & 0x3f);
  iVar10 = *(int *)(param_2 + 8) >> (uVar7 & 0x3f);
  if (iVar9 <= (int)uVar2) {
    iVar9 = iVar9 + *(int *)(this + 0x14);
  }
  if (iVar10 <= (int)uVar8) {
    iVar10 = iVar10 + *(int *)(this + 0x1c);
  }
  for (; uVar7 = uVar2, (int)uVar8 <= iVar10; uVar8 = uVar8 + 1) {
    for (; (int)uVar7 <= iVar9; uVar7 = uVar7 + 1) {
      iVar1 = (((uVar8 & *(int *)(this + 0x1c) - 1U) << (*(uint *)(this + 0x18) & 0x3f)) +
              (uVar7 & *(int *)(this + 0x14) - 1U)) * 4;
      iVar3 = getSpecialCellId(this,*(uint **)(*(int *)(this + 0x34) + iVar1));
      if (-1 < iVar3) {
        puVar5 = *(undefined4 **)(*(int *)(this + 0x34) + iVar1);
        uVar4 = (**(code **)(**(int **)(this + 0x50) + 0xc))
                          (*(int **)(this + 0x50),*(int *)(this + 4) << 2);
        *(undefined4 *)(*(int *)(this + 0x34) + iVar1) = uVar4;
        iVar3 = 0;
        for (iVar6 = 0; iVar6 < *(int *)(this + 4); iVar6 = iVar6 + 1) {
          uVar4 = *puVar5;
          puVar5 = puVar5 + 1;
          *(undefined4 *)(*(int *)(iVar1 + *(int *)(this + 0x34)) + iVar3) = uVar4;
          iVar3 = iVar3 + 4;
        }
      }
    }
  }
  return;
}


