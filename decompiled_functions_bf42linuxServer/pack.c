// Original: pack
// Cleaned: pack
// Address: 0x085FF220


/* dice::bf::ai::CellMap::pack(dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) */

void __thiscall dice::bf::ai::CellMap::pack(CellMap *this,MapPos *param_1,MapPos *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  undefined4 extraout_ECX;
  undefined4 local_20;
  int local_1c;
  
  bVar7 = (byte)*(undefined4 *)(this + 0x10);
  uVar2 = *(int *)param_1 >> (bVar7 & 0x1f);
  local_1c = *(int *)param_2 >> (bVar7 & 0x1f);
  local_20 = *(int *)(param_2 + 8) >> (bVar7 & 0x1f);
  uVar5 = *(int *)(param_1 + 8) >> (bVar7 & 0x1f);
  if (local_1c <= (int)uVar2) {
    local_1c = local_1c + *(int *)(this + 0x14);
  }
  if (local_20 <= (int)uVar5) {
    local_20 = local_20 + *(int *)(this + 0x1c);
  }
  for (; uVar4 = uVar2, (int)uVar5 <= local_20; uVar5 = uVar5 + 1) {
    for (; (int)uVar4 <= local_1c; uVar4 = uVar4 + 1) {
      iVar1 = (*(int *)(this + 0x14) - 1U & uVar4) +
              ((*(int *)(this + 0x1c) - 1U & uVar5) << ((byte)*(undefined4 *)(this + 0x18) & 0x1f));
      iVar6 = getSpecialCell(this,*(uint **)(*(int *)(this + 0x34) + iVar1 * 4));
      iVar3 = *(int *)(*(int *)(this + 0x34) + iVar1 * 4);
      if (iVar6 != iVar3) {
        (**(code **)(**(int **)(this + 0x48) + 0x10))
                  (*(undefined4 *)(this + 0x48),iVar3,extraout_ECX,extraout_ECX);
        *(int *)(*(int *)(this + 0x34) + iVar1 * 4) = iVar6;
      }
    }
  }
  return;
}

