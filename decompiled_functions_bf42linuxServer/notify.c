// Original: notify
// Cleaned: notify
// Address: 0x085F8BC0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::notify(dice::bf::ai::SearchNode*) */

void __thiscall
dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::notify
          (PriQueue<dice::bf::ai::SearchNode> *this,SearchNode *param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  
  fVar6 = _DAT_08678f10;
  fVar5 = _DAT_086648e8;
  uVar4 = *(uint *)(param_1 + 0x14);
  while( true ) {
    if (uVar4 == 1) {
      return;
    }
    iVar1 = *(int *)(*(int *)((uVar4 >> 1) * 4 + *(int *)this) + 0x1c);
    if (*(int *)(param_1 + 0x1c) == iVar1) {
      uVar8 = (ref2::Rand & 0xffff) * 0x5e30;
      uVar7 = ((int)uVar8 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      uVar7 = ((int)uVar7 >> 0xf) + (uVar8 & 0xffff) + (uVar7 & 0x7fff) * 0x10000;
      uVar8 = uVar7 + 0x80000001;
      if ((int)uVar8 < 0) {
        uVar8 = uVar7;
      }
      uVar3 = (uVar8 & 0xffff) * 0x661f;
      uVar7 = ((int)uVar3 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
      uVar7 = ((int)uVar7 >> 0xf) + (uVar3 & 0xffff) + (uVar7 & 0x7fff) * 0x10000;
      ref2::Rand = uVar7 + 0x80000001;
      if ((int)ref2::Rand < 0) {
        ref2::Rand = uVar7;
      }
      if (fVar5 <= (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * fVar6) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
    }
    else {
      bVar2 = *(int *)(param_1 + 0x1c) < iVar1;
    }
    if (!bVar2) break;
    uVar7 = uVar4 >> 1;
    iVar1 = *(int *)(uVar7 * 4 + *(int *)this);
    *(int *)(*(int *)this + uVar4 * 4) = iVar1;
    *(uint *)(iVar1 + 0x14) = uVar4;
    *(SearchNode **)(uVar7 * 4 + *(int *)this) = param_1;
    *(uint *)(param_1 + 0x14) = uVar7;
    uVar4 = uVar7;
  }
  return;
}

