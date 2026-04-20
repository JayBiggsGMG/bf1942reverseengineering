/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::CellMap::orPixel
 * Entry: 008d912c
 * Naming: semantic
 */


/* dice::bf::ai::CellMap::orPixel(dice::bf::ai::MapPos const&, unsigned int) */

void __thiscall dice::bf::ai::CellMap::orPixel(CellMap *this,MapPos *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(this + 0x30);
  uVar2 = *(uint *)(this + 0x2c);
  uVar5 = (int)(*(int *)(this + 0xc) - 1U & *(uint *)param_1) >> (uVar2 & 0x3f);
  uVar8 = *(uint *)(this + 0x10);
  uVar6 = (int)(*(int *)(this + 0xc) - 1U & *(uint *)(param_1 + 8)) >> (uVar2 & 0x3f);
  uVar7 = 5 - *(uint *)(this + 0x24);
  iVar3 = *(int *)(*(int *)(this + 0x34) +
                  ((((int)*(uint *)(param_1 + 8) >> (uVar8 & 0x3f)) <<
                   (*(uint *)(this + 0x20) & 0x3f)) + ((int)*(uint *)param_1 >> (uVar8 & 0x3f))) * 4
                  );
  iVar4 = ((int)(uVar5 + (uVar6 << (uVar8 - uVar2 & 0x3f))) >> (uVar7 & 0x3f)) * 4;
  uVar8 = ((uVar5 & (1 << (uVar7 & 0x3f)) - 1U) << (*(uint *)(this + 0x24) & 0x3f)) +
          -((int)(((int)(uVar1 ^ 5) >> 1) - ((uVar1 ^ 5) & 5)) >> 0x1f) *
          ((uVar6 & (1 << (5 - uVar1 & 0x3f)) - 1U) << (uVar1 & 0x3f));
  uVar1 = *(uint *)(iVar3 + iVar4);
  uVar2 = (1 << (*(uint *)(this + 0x28) & 0x3f)) + -1 << (uVar8 & 0x3f);
  if ((uVar1 & uVar2) >> (uVar8 & 0x3f) < param_2) {
    *(uint *)(iVar3 + iVar4) = uVar1 & ~uVar2 | param_2 << (uVar8 & 0x3f);
  }
  return;
}


