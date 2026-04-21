// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x08059FD0


/* dice::bf::BFPlayer::updateStateMask(unsigned int*) */

void __thiscall dice::bf::BFPlayer::updateStateMask(BFPlayer *this,uint *param_1)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 local_3c;
  
  iVar6 = *(int *)(this + 0x30);
  uVar3 = iVar6 + 1U & 0xf;
  *(uint *)(this + 0x30) = uVar3;
  iVar1 = uVar3 * 0x58;
  *(undefined4 *)(*(int *)(this + 0x170) + 0x40 + iVar1) = *(undefined4 *)(this + 0x90);
  iVar8 = *(int *)(this + 0x170);
  if (*(int *)(iVar8 + 0x40 + iVar1) != *(int *)(iVar8 + 0x40 + iVar6 * 0x58)) {
    *param_1 = *param_1 | 2;
    iVar8 = *(int *)(this + 0x170);
  }
  if ((*(int *)(this + 0x90) < 0) || (0x7f < *(int *)(this + 0x90))) {
    *(undefined4 *)(iVar8 + 0x40 + iVar1) = 0;
    iVar8 = *(int *)(this + 0x170);
  }
  iVar1 = uVar3 * 0x58;
  *(BFPlayer *)(iVar8 + 0x44 + iVar1) = this[0x13c];
  iVar7 = *(int *)(this + 0x170);
  iVar8 = iVar6 * 0x58;
  if (*(char *)(iVar7 + 0x44 + iVar1) != *(char *)(iVar7 + 0x44 + iVar8)) {
    *param_1 = *param_1 | 4;
    iVar7 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar7 + 8 + iVar1) = *(undefined4 *)(this + 0xa0);
  iVar7 = *(int *)(this + 0x170);
  if (*(int *)(iVar7 + 8 + iVar1) != *(int *)(iVar7 + 8 + iVar8)) {
    *param_1 = *param_1 | 8;
    iVar7 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar7 + 0xc + iVar1) = *(undefined4 *)(this + 0xa4);
  iVar7 = *(int *)(this + 0x170);
  if (*(int *)(iVar7 + 0xc + iVar1) != *(int *)(iVar7 + 0xc + iVar8)) {
    *param_1 = *param_1 | 0x10;
    iVar7 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar7 + 0x10 + iVar1) = *(undefined4 *)(this + 0xa8);
  iVar7 = *(int *)(this + 0x170);
  if (*(int *)(iVar7 + 0x10 + iVar1) != *(int *)(iVar7 + 0x10 + iVar8)) {
    *param_1 = *param_1 | 0x20;
    iVar7 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar7 + 0x14 + iVar1) = *(undefined4 *)(this + 0xac);
  iVar7 = *(int *)(this + 0x170);
  if (*(int *)(iVar7 + 0x14 + iVar1) != *(int *)(iVar7 + 0x14 + iVar8)) {
    *param_1 = *param_1 | 0x40;
    iVar7 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar7 + 0x18 + iVar1) = *(undefined4 *)(this + 0xb0);
  iVar7 = *(int *)(this + 0x170);
  if (*(int *)(iVar7 + 0x18 + iVar1) != *(int *)(iVar7 + 0x18 + iVar8)) {
    *param_1 = *param_1 | 0x80;
    iVar7 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar7 + 0x1c + iVar1) = *(undefined4 *)(this + 0xb4);
  iVar7 = *(int *)(this + 0x170);
  if (*(int *)(iVar7 + 0x1c + iVar1) != *(int *)(iVar7 + 0x1c + iVar8)) {
    *param_1 = *param_1 | 0x100;
    iVar7 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar7 + 0x20 + iVar1) = *(undefined4 *)(this + 0xb8);
  iVar7 = *(int *)(this + 0x170);
  if (*(int *)(iVar7 + 0x20 + iVar1) != *(int *)(iVar7 + 0x20 + iVar8)) {
    *param_1 = *param_1 | 0x200;
    iVar7 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar7 + 0x24 + iVar1) = *(undefined4 *)(this + 0xbc);
  iVar7 = *(int *)(this + 0x170);
  if (*(int *)(iVar7 + 0x24 + iVar1) != *(int *)(iVar7 + 0x24 + iVar8)) {
    *param_1 = *param_1 | 0x400;
    iVar7 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar7 + 0x28 + iVar1) = *(undefined4 *)(this + 0xc0);
  iVar7 = *(int *)(this + 0x170);
  if (*(int *)(iVar7 + 0x28 + iVar1) != *(int *)(iVar7 + 0x28 + iVar8)) {
    *param_1 = *param_1 | 0x800;
    iVar7 = *(int *)(this + 0x170);
  }
  *(BFPlayer *)(iVar7 + 0x45 + iVar1) = this[0x14c];
  iVar7 = *(int *)(this + 0x170);
  if (*(char *)(iVar7 + 0x45 + iVar1) != *(char *)(iVar7 + 0x45 + iVar8)) {
    *param_1 = *param_1 | 0x1000;
    iVar7 = *(int *)(this + 0x170);
  }
  *(BFPlayer *)(iVar7 + 0x46 + iVar1) = this[0x148];
  iVar7 = *(int *)(this + 0x170);
  if (*(char *)(iVar7 + 0x46 + iVar1) != *(char *)(iVar7 + 0x46 + iVar8)) {
    *param_1 = *param_1 | 0x4000;
    iVar7 = *(int *)(this + 0x170);
  }
  *(BFPlayer *)(iVar7 + 0x47 + iVar1) = this[0x149];
  iVar7 = *(int *)(this + 0x170);
  if (*(char *)(iVar7 + 0x47 + iVar1) != *(char *)(iVar7 + 0x47 + iVar8)) {
    *param_1 = *param_1 | 0x8000;
    iVar7 = *(int *)(this + 0x170);
  }
  *(short *)(iVar7 + 0x50 + iVar1) = (short)*(undefined4 *)(this + 0x94);
  iVar7 = *(int *)(this + 0x170);
  if (*(short *)(iVar7 + 0x50 + iVar1) != *(short *)(iVar7 + 0x50 + iVar8)) {
    *param_1 = *param_1 | 0x10000;
    iVar7 = *(int *)(this + 0x170);
  }
  if (*(float *)(this + 0x8c) <= 0.0) {
    *(undefined4 *)(iVar7 + 0x4c + uVar3 * 0x58) = 0;
    iVar7 = *(int *)(this + 0x170);
    bVar9 = *(int *)(iVar7 + 0x4c + uVar3 * 0x58) == *(int *)(iVar7 + 0x4c + iVar6 * 0x58);
  }
  else {
    local_3c = (undefined4)(longlong)ROUND(*(float *)(this + 0x8c));
    *(undefined4 *)(iVar7 + 0x4c + iVar1) = local_3c;
    iVar7 = *(int *)(this + 0x170);
    bVar9 = *(int *)(iVar7 + 0x4c + iVar1) == *(int *)(iVar7 + 0x4c + iVar8);
  }
  if (!bVar9) {
    *param_1 = *param_1 | 0x2000;
    iVar7 = *(int *)(this + 0x170);
  }
  iVar1 = uVar3 * 0x58;
  piVar4 = (int *)(**(code **)(*(int *)this + 0x38))(this);
  uVar5 = (**(code **)(*piVar4 + 0x14))(piVar4);
  *(undefined4 *)(iVar7 + 0x3c + iVar1) = uVar5;
  iVar8 = *(int *)(this + 0x170);
  iVar6 = iVar6 * 0x58;
  if (*(int *)(iVar8 + 0x3c + iVar1) != *(int *)(iVar8 + 0x3c + iVar6)) {
    *param_1 = *param_1 | 0x40000;
    iVar8 = *(int *)(this + 0x170);
  }
  piVar4 = (int *)(**(code **)(*(int *)this + 0x38))(this);
  uVar2 = (**(code **)(*piVar4 + 0x18))(piVar4);
  *(undefined1 *)(iVar8 + 0x54 + iVar1) = uVar2;
  *(char *)(*(int *)(this + 0x170) + 0x52 + iVar1) =
       (char)(short)ROUND(ROUND(*(float *)(this + 0x178)));
  iVar8 = *(int *)(this + 0x170);
  if (*(char *)(iVar8 + 0x52 + iVar1) != *(char *)(iVar8 + 0x52 + iVar6)) {
    *param_1 = *param_1 | 0x80000;
    iVar8 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar8 + 0x30 + iVar1) = *(undefined4 *)(this + 0xe8);
  iVar8 = *(int *)(this + 0x170);
  if (*(int *)(iVar8 + 0x30 + iVar1) != *(int *)(iVar8 + 0x30 + iVar6)) {
    *param_1 = *param_1 | 0x100000;
    iVar8 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar8 + 0x34 + iVar1) = *(undefined4 *)(this + 0xec);
  iVar8 = *(int *)(this + 0x170);
  if (*(int *)(iVar8 + 0x34 + iVar1) != *(int *)(iVar8 + 0x34 + iVar6)) {
    *param_1 = *param_1 | 0x200000;
    iVar8 = *(int *)(this + 0x170);
  }
  *(undefined4 *)(iVar8 + 0x38 + iVar1) = *(undefined4 *)(this + 0xf0);
  iVar8 = *(int *)(this + 0x170);
  if (*(int *)(iVar8 + 0x38 + iVar1) != *(int *)(iVar8 + 0x38 + iVar6)) {
    *param_1 = *param_1 | 0x400000;
    iVar8 = *(int *)(this + 0x170);
  }
  *(BFPlayer *)(iVar8 + 0x53 + iVar1) = this[0x80];
  if (*(char *)(*(int *)(this + 0x170) + 0x53 + iVar1) !=
      *(char *)(*(int *)(this + 0x170) + 0x53 + iVar6)) {
    *param_1 = *param_1 | 0x800000;
  }
  return;
}

