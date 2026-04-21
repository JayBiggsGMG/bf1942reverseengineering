// Original: unPack
// Cleaned: unPack
// Address: 0x085FF110


/* dice::bf::ai::CellMap::unPack(dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) */

void __thiscall dice::bf::ai::CellMap::unPack(CellMap *this,MapPos *param_1,MapPos *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  byte bVar8;
  int iVar9;
  int local_1c;
  int local_18;
  
  bVar8 = (byte)*(undefined4 *)(this + 0x10);
  uVar2 = *(int *)param_1 >> (bVar8 & 0x1f);
  local_18 = *(int *)param_2 >> (bVar8 & 0x1f);
  local_1c = *(int *)(param_2 + 8) >> (bVar8 & 0x1f);
  uVar5 = *(int *)(param_1 + 8) >> (bVar8 & 0x1f);
  if (local_18 <= (int)uVar2) {
    local_18 = local_18 + *(int *)(this + 0x14);
  }
  if (local_1c <= (int)uVar5) {
    local_1c = local_1c + *(int *)(this + 0x1c);
  }
  for (; uVar4 = uVar2, (int)uVar5 <= local_1c; uVar5 = uVar5 + 1) {
    for (; (int)uVar4 <= local_18; uVar4 = uVar4 + 1) {
      iVar1 = (*(int *)(this + 0x14) - 1U & uVar4) +
              ((*(int *)(this + 0x1c) - 1U & uVar5) << ((byte)*(undefined4 *)(this + 0x18) & 0x1f));
      iVar6 = getSpecialCellId(this,*(uint **)(*(int *)(this + 0x34) + iVar1 * 4));
      if (-1 < iVar6) {
        iVar6 = *(int *)(this + 0x34);
        iVar3 = *(int *)(iVar6 + iVar1 * 4);
        uVar7 = (**(code **)(**(int **)(this + 0x48) + 0xc))
                          (*(undefined4 *)(this + 0x48),*(int *)(this + 4) << 2,iVar6,iVar6);
        iVar9 = 0;
        *(undefined4 *)(iVar6 + iVar1 * 4) = uVar7;
        if (0 < *(int *)(this + 4)) {
          do {
            *(undefined4 *)(*(int *)(*(int *)(this + 0x34) + iVar1 * 4) + iVar9 * 4) =
                 *(undefined4 *)(iVar3 + iVar9 * 4);
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(this + 4));
        }
      }
    }
  }
  return;
}

