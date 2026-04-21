// Original: setPixel
// Cleaned: setPixel
// Address: 0x08600880


/* dice::bf::ai::CellMap::setPixel(dice::bf::ai::MapPos const&, unsigned int) */

void __thiscall dice::bf::ai::CellMap::setPixel(CellMap *this,MapPos *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte local_24;
  
  bVar5 = (byte)*(undefined4 *)(this + 0x2c);
  uVar2 = (int)(*(uint *)param_1 & *(int *)(this + 0xc) - 1U) >> (bVar5 & 0x1f);
  uVar4 = (int)(*(int *)(this + 0xc) - 1U & *(uint *)(param_1 + 8)) >> (bVar5 & 0x1f);
  bVar6 = 5 - (byte)*(undefined4 *)(this + 0x24);
  bVar7 = (byte)(((1 << (bVar6 & 0x1f)) - 1U & uVar2) << ((byte)*(undefined4 *)(this + 0x24) & 0x1f)
                );
  if (*(int *)(this + 0x30) < 5) {
    bVar3 = (byte)*(int *)(this + 0x30);
    local_24 = 5 - bVar3;
    bVar7 = bVar7 + (char)(((1 << (local_24 & 0x1f)) - 1U & uVar4) << (bVar3 & 0x1f));
  }
  bVar3 = (byte)*(undefined4 *)(this + 0x10);
  puVar1 = (uint *)(*(int *)(*(int *)(this + 0x34) +
                            (((int)*(uint *)param_1 >> (bVar3 & 0x1f)) +
                            (((int)*(uint *)(param_1 + 8) >> (bVar3 & 0x1f)) <<
                            ((byte)*(undefined4 *)(this + 0x20) & 0x1f))) * 4) +
                   ((int)((uVar4 << (bVar3 - bVar5 & 0x1f)) + uVar2) >> (bVar6 & 0x1f)) * 4);
  *puVar1 = ((1 << ((byte)*(undefined4 *)(this + 0x28) & 0x1f)) + -1 << (bVar7 & 0x1f) ^ 0xffffffffU
            ) & *puVar1 | param_2 << (bVar7 & 0x1f);
  return;
}

