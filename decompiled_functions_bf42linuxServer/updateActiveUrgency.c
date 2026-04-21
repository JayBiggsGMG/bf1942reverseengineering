// Original: updateActiveUrgency
// Cleaned: updateActiveUrgency
// Address: 0x0853BA70


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::RandomSquareMerger::updateActiveUrgency(dice::bf::ai::Bot*) */

void __thiscall
dice::bf::ai::RandomSquareMerger::updateActiveUrgency(RandomSquareMerger *this,Bot *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  longdouble lVar9;
  float local_164;
  float local_160;
  
  iVar5 = 0;
  local_160 = 0.0;
  iVar7 = *(int *)(this + 4);
  if (0 < iVar7) {
    do {
      piVar2 = *(int **)(*(int *)(this + 0xc) + iVar5 * 4);
      if (piVar2 != (int *)0x0) {
        lVar9 = (longdouble)
                (**(code **)(*piVar2 + 0x10))
                          (*(undefined4 *)(*(int *)(this + 0xc) + iVar5 * 4),param_1);
        local_160 = (float)(lVar9 * lVar9 + (longdouble)local_160);
        iVar7 = *(int *)(this + 4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar7);
  }
  uVar6 = (ref2::Rand & 0xffff) * 0x5e30;
  uVar1 = ((int)uVar6 >> 0x10) + ((int)ref2::Rand >> 0x10) * 0x5e30;
  uVar1 = ((int)uVar1 >> 0xf) + (uVar6 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  uVar6 = uVar1 + 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = uVar1;
  }
  uVar8 = (uVar6 & 0xffff) * 0x661f;
  uVar1 = ((int)uVar8 >> 0x10) + ((int)uVar6 >> 0x10) * 0x661f;
  iVar5 = (int)uVar1 >> 0xf;
  iVar7 = iVar5 + (uVar8 & 0xffff) + (uVar1 & 0x7fff) * 0x10000;
  ref2::Rand = iVar7 + -0x7fffffff;
  if ((int)ref2::Rand < 0) {
    ref2::Rand = iVar7;
  }
  iVar7 = 0;
  local_164 = (float)(int)(((int)ref2::Rand >> 7 | 1U) + 1) * _DAT_08678f10 * local_160;
  *(undefined4 *)(this + 0x10) = 0;
  if (*(int *)(this + 4) < 1) {
    iVar4 = *(int *)(this + 0xc);
  }
  else {
    iVar4 = *(int *)(this + 0xc);
    do {
      piVar2 = *(int **)(iVar4 + iVar7 * 4);
      if (piVar2 != (int *)0x0) {
        lVar9 = (longdouble)
                (**(code **)(*piVar2 + 0xc))(*(undefined4 *)(iVar4 + iVar7 * 4),param_1,uVar8,uVar8)
        ;
        local_164 = (float)((longdouble)local_164 - lVar9);
        iVar5 = extraout_ECX;
        if ((longdouble)_DAT_08674ba4 < lVar9 / (longdouble)local_160) {
          piVar2 = *(int **)(*(int *)(this + 0xc) + iVar7 * 4);
          uVar3 = (**(code **)(*piVar2 + 0x20))(piVar2);
          *(undefined4 *)(this + 0x10) = uVar3;
          iVar5 = extraout_ECX_00;
        }
        iVar4 = *(int *)(this + 0xc);
      }
    } while (((0.0 < local_164) || (uVar8 = *(uint *)(this + 0x10), uVar8 == 0)) &&
            (iVar7 = iVar7 + 1, iVar7 < *(int *)(this + 4)));
  }
  (**(code **)(**(int **)(iVar4 + iVar7 * 4) + 0xc))
            (*(undefined4 *)(*(int *)(this + 0xc) + iVar7 * 4),param_1,iVar5,iVar5);
  return;
}

