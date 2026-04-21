// Original: paintBrush
// Cleaned: paintBrush
// Address: 0x08608220


/* dice::bf::ai::LocalMap::MapBuffer::paintBrush(unsigned int, unsigned int, dice::bf::ai::Brush
   const&, bool) */

void __thiscall
dice::bf::ai::LocalMap::MapBuffer::paintBrush
          (MapBuffer *this,uint param_1,uint param_2,Brush *param_3,bool param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint local_190;
  uint local_170;
  uint local_164;
  
  uVar5 = 0;
  local_164 = *(uint *)(param_3 + 4);
  local_190 = *(uint *)param_3;
  iVar6 = param_1 - (local_190 >> 1);
  iVar1 = param_2 - (local_164 >> 1);
  local_170 = 0;
  if (iVar1 < 0) {
    uVar5 = -iVar1;
  }
  if (iVar6 < 0) {
    local_170 = -iVar6;
  }
  if (*(uint *)(this + 4) < iVar1 + local_164) {
    local_164 = *(uint *)(this + 4) - iVar1;
  }
  if (*(uint *)this < iVar6 + local_190) {
    local_190 = *(uint *)this - iVar6;
  }
  for (; uVar5 < local_164; uVar5 = uVar5 + 1) {
    if (local_170 < local_190) {
      uVar4 = local_170;
      do {
        uVar2 = uVar5 * *(int *)param_3 + uVar4;
        if ((*(uint *)(*(int *)(param_3 + 0xc) + (uVar2 >> 5) * 4) & 1 << ((byte)uVar2 & 0x1f)) != 0
           ) {
          if (param_4) {
            uVar2 = (iVar1 + uVar5) * *(int *)this + iVar6 + uVar4;
            uVar3 = uVar2 >> 5;
            *(uint *)(*(int *)(this + 0xc) + uVar3 * 4) =
                 *(uint *)(*(int *)(this + 0xc) + uVar3 * 4) | 1 << ((byte)uVar2 & 0x1f);
          }
          else {
            BitBuffer::unSetBit((BitBuffer *)(this + 8),
                                (iVar1 + uVar5) * *(int *)this + iVar6 + uVar4);
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_190);
    }
  }
  return;
}

