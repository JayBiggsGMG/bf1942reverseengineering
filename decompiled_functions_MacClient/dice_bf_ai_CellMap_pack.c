/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::pack
 * Entry: 0064d574
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::pack(dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) */

void __thiscall dice::bf::ai::CellMap::pack(CellMap *this,MapPos *param_1,MapPos *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = *(uint *)(this + 0x10);
  uVar3 = *(int *)param_1 >> (uVar7 & 0x3f);
  uVar8 = *(int *)(param_1 + 8) >> (uVar7 & 0x3f);
  iVar5 = *(int *)param_2 >> (uVar7 & 0x3f);
  iVar6 = *(int *)(param_2 + 8) >> (uVar7 & 0x3f);
  if (iVar5 <= (int)uVar3) {
    iVar5 = iVar5 + *(int *)(this + 0x14);
  }
  if (iVar6 <= (int)uVar8) {
    iVar6 = iVar6 + *(int *)(this + 0x1c);
  }
  for (; uVar7 = uVar3, (int)uVar8 <= iVar6; uVar8 = uVar8 + 1) {
    for (; (int)uVar7 <= iVar5; uVar7 = uVar7 + 1) {
      iVar2 = (((uVar8 & *(int *)(this + 0x1c) - 1U) << (*(uint *)(this + 0x18) & 0x3f)) +
              (uVar7 & *(int *)(this + 0x14) - 1U)) * 4;
      puVar1 = *(uint **)(*(int *)(this + 0x34) + iVar2);
      puVar4 = (uint *)getSpecialCell(this,puVar1);
      if (puVar4 != puVar1) {
        (**(code **)(**(int **)(this + 0x50) + 0x10))(*(int **)(this + 0x50),puVar1);
        *(uint **)(*(int *)(this + 0x34) + iVar2) = puVar4;
      }
    }
  }
  return;
}


