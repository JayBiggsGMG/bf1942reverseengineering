// Original: pop
// Cleaned: pop
// Address: 0x085F8D60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::pop() */

void __thiscall
dice::bf::ai::PriQueue<dice::bf::ai::SearchNode>::pop(PriQueue<dice::bf::ai::SearchNode> *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint local_160;
  
  fVar7 = _DAT_08678f10;
  fVar6 = _DAT_086648e8;
  *(undefined4 *)(*(int *)(*(int *)this + 4) + 0x14) = 0;
  iVar12 = *(int *)(*(int *)(this + 4) + -4);
  *(int *)(this + 4) = *(int *)(this + 4) + -4;
  *(undefined4 *)(iVar12 + 0x14) = 0;
  local_160 = 1;
  while( true ) {
    uVar1 = local_160 * 2;
    iVar10 = *(int *)this;
    uVar8 = (*(int *)(this + 4) - iVar10 >> 2) - 1;
    if (uVar8 < uVar1) break;
    if (uVar1 + 1 <= uVar8) {
      iVar2 = *(int *)(*(int *)(iVar10 + (uVar1 + 1) * 4) + 0x1c);
      iVar3 = *(int *)(*(int *)(iVar10 + local_160 * 8) + 0x1c);
      if (iVar2 == iVar3) {
        uVar11 = (ref2::Rand & 0xffff) * 0x5e30;
        uVar8 = ((int)uVar11 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
        uVar8 = ((int)uVar8 >> 0xf) + (uVar11 & 0xffff) + (uVar8 & 0x7fff) * 0x10000;
        uVar11 = uVar8 + 0x80000001;
        if ((int)uVar11 < 0) {
          uVar11 = uVar8;
        }
        uVar5 = (uVar11 & 0xffff) * 0x661f;
        uVar8 = ((int)uVar5 >> 0x10) + ((int)uVar11 >> 0x10) * 0x661f;
        uVar8 = ((int)uVar8 >> 0xf) + (uVar5 & 0xffff) + (uVar8 & 0x7fff) * 0x10000;
        ref2::Rand = uVar8 + 0x80000001;
        if ((int)ref2::Rand < 0) {
          ref2::Rand = uVar8;
        }
        if (fVar6 <= (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * fVar7) {
          bVar4 = false;
          iVar10 = *(int *)this;
        }
        else {
          bVar4 = true;
          iVar10 = *(int *)this;
        }
      }
      else {
        bVar4 = iVar2 < iVar3;
      }
      if (bVar4) {
        uVar1 = uVar1 + 1;
      }
    }
    local_160 = uVar1;
    iVar2 = *(int *)(*(int *)(iVar10 + local_160 * 4) + 0x1c);
    if (iVar2 == *(int *)(iVar12 + 0x1c)) {
      uVar8 = (ref2::Rand & 0xffff) * 0x5e30;
      uVar1 = ((int)uVar8 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar8 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      uVar8 = uVar1 + 0x80000001;
      if ((int)uVar8 < 0) {
        uVar8 = uVar1;
      }
      uVar11 = (uVar8 & 0xffff) * 0x661f;
      uVar1 = ((int)uVar11 >> 0x10) + ((int)uVar8 >> 0x10) * 0x661f;
      uVar1 = ((int)uVar1 >> 0xf) + (uVar11 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
      ref2::Rand = uVar1 + 0x80000001;
      if ((int)ref2::Rand < 0) {
        ref2::Rand = uVar1;
      }
      if (fVar6 <= (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * fVar7) {
        bVar4 = false;
        iVar10 = *(int *)this;
      }
      else {
        bVar4 = true;
        iVar10 = *(int *)this;
      }
    }
    else {
      bVar4 = iVar2 < *(int *)(iVar12 + 0x1c);
    }
    if (bVar4) {
      piVar9 = (int *)(local_160 * 4 + *(int *)this);
      *(int *)(iVar10 + (local_160 >> 1) * 4) = *piVar9;
      *(uint *)(*piVar9 + 0x14) = local_160 >> 1;
    }
    else {
      *(int *)(iVar10 + (local_160 >> 1) * 4) = iVar12;
      *(uint *)(iVar12 + 0x14) = local_160 >> 1;
      iVar12 = *(int *)(local_160 * 4 + *(int *)this);
    }
  }
  if (local_160 <= uVar8) {
    *(int *)(iVar10 + local_160 * 4) = iVar12;
    *(uint *)(iVar12 + 0x14) = local_160;
  }
  return;
}

