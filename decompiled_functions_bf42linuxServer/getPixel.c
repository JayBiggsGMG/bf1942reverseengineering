// Original: getPixel
// Cleaned: getPixel
// Address: 0x08600A70


/* dice::bf::ai::CellMap::getPixel(dice::bf::ai::MapPos const&) const */

uint __thiscall dice::bf::ai::CellMap::getPixel(CellMap *this,MapPos *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte local_24;
  
  bVar4 = (byte)*(undefined4 *)(this + 0x2c);
  uVar1 = (int)(*(uint *)param_1 & *(int *)(this + 0xc) - 1U) >> (bVar4 & 0x1f);
  uVar3 = (int)(*(int *)(this + 0xc) - 1U & *(uint *)(param_1 + 8)) >> (bVar4 & 0x1f);
  bVar5 = 5 - (byte)*(undefined4 *)(this + 0x24);
  bVar6 = (byte)(((1 << (bVar5 & 0x1f)) - 1U & uVar1) << ((byte)*(undefined4 *)(this + 0x24) & 0x1f)
                );
  if (*(int *)(this + 0x30) < 5) {
    bVar2 = (byte)*(int *)(this + 0x30);
    local_24 = 5 - bVar2;
    bVar6 = bVar6 + (char)(((1 << (local_24 & 0x1f)) - 1U & uVar3) << (bVar2 & 0x1f));
  }
  bVar2 = (byte)*(undefined4 *)(this + 0x10);
  return ((1 << ((byte)*(undefined4 *)(this + 0x28) & 0x1f)) + -1 << (bVar6 & 0x1f) &
         *(uint *)(*(int *)(*(int *)(this + 0x34) +
                           (((int)*(uint *)param_1 >> (bVar2 & 0x1f)) +
                           (((int)*(uint *)(param_1 + 8) >> (bVar2 & 0x1f)) <<
                           ((byte)*(undefined4 *)(this + 0x20) & 0x1f))) * 4) +
                  ((int)((uVar3 << (bVar2 - bVar4 & 0x1f)) + uVar1) >> (bVar5 & 0x1f)) * 4)) >>
         (bVar6 & 0x1f);
}

