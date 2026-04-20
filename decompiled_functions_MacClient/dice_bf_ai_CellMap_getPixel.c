/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::getPixel
 * Entry: 008d5c68
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::getPixel(dice::bf::ai::MapPos const&) const */

uint __thiscall dice::bf::ai::CellMap::getPixel(CellMap *this,MapPos *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *(uint *)(this + 0x2c);
  uVar6 = *(uint *)(this + 0x30);
  uVar3 = (int)(*(int *)(this + 0xc) - 1U & *(uint *)param_1) >> (uVar1 & 0x3f);
  uVar4 = (int)(*(int *)(this + 0xc) - 1U & *(uint *)(param_1 + 8)) >> (uVar1 & 0x3f);
  uVar2 = *(uint *)(this + 0x10);
  uVar5 = 5 - *(uint *)(this + 0x24);
  uVar6 = ((uVar3 & (1 << (uVar5 & 0x3f)) - 1U) << (*(uint *)(this + 0x24) & 0x3f)) +
          -((int)(((int)(uVar6 ^ 5) >> 1) - ((uVar6 ^ 5) & 5)) >> 0x1f) *
          ((uVar4 & (1 << (5 - uVar6 & 0x3f)) - 1U) << (uVar6 & 0x3f));
  return (*(uint *)(*(int *)(*(int *)(this + 0x34) +
                            ((((int)*(uint *)(param_1 + 8) >> (uVar2 & 0x3f)) <<
                             (*(uint *)(this + 0x20) & 0x3f)) +
                            ((int)*(uint *)param_1 >> (uVar2 & 0x3f))) * 4) +
                   ((int)(uVar3 + (uVar4 << (uVar2 - uVar1 & 0x3f))) >> (uVar5 & 0x3f)) * 4) &
         (1 << (*(uint *)(this + 0x28) & 0x3f)) + -1 << (uVar6 & 0x3f)) >> (uVar6 & 0x3f);
}


