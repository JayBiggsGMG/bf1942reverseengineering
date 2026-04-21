// Original: orPixel
// Cleaned: orPixel
// Address: 0x08600970


/* dice::bf::ai::CellMap::orPixel(dice::bf::ai::MapPos const&, unsigned int) */

void __thiscall dice::bf::ai::CellMap::orPixel(CellMap *this,MapPos *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  byte local_24;
  
  bVar4 = (byte)*(undefined4 *)(this + 0x2c);
  uVar2 = (int)(*(uint *)param_1 & *(int *)(this + 0xc) - 1U) >> (bVar4 & 0x1f);
  uVar7 = (int)(*(uint *)(param_1 + 8) & *(int *)(this + 0xc) - 1U) >> (bVar4 & 0x1f);
  bVar5 = 5 - (byte)*(undefined4 *)(this + 0x24);
  bVar6 = (byte)(((1 << (bVar5 & 0x1f)) - 1U & uVar2) << ((byte)*(undefined4 *)(this + 0x24) & 0x1f)
                );
  if (*(int *)(this + 0x30) < 5) {
    bVar3 = (byte)*(int *)(this + 0x30);
    local_24 = 5 - bVar3;
    bVar6 = bVar6 + (char)(((1 << (local_24 & 0x1f)) - 1U & uVar7) << (bVar3 & 0x1f));
  }
  bVar3 = (byte)*(undefined4 *)(this + 0x10);
  puVar1 = (uint *)(*(int *)(*(int *)(this + 0x34) +
                            ((((int)*(uint *)(param_1 + 8) >> (bVar3 & 0x1f)) <<
                             ((byte)*(undefined4 *)(this + 0x20) & 0x1f)) +
                            ((int)*(uint *)param_1 >> (bVar3 & 0x1f))) * 4) +
                   ((int)(uVar2 + (uVar7 << (bVar3 - bVar4 & 0x1f))) >> (bVar5 & 0x1f)) * 4);
  uVar2 = *puVar1;
  uVar7 = (1 << ((byte)*(undefined4 *)(this + 0x28) & 0x1f)) + -1 << (bVar6 & 0x1f);
  if ((uVar2 & uVar7) >> (bVar6 & 0x1f) < param_2) {
    *puVar1 = uVar2 & (uVar7 ^ 0xffffffff) | param_2 << (bVar6 & 0x1f);
  }
  return;
}

