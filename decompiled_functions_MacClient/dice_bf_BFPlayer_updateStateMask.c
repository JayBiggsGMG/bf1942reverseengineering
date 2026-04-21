/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFPlayer::updateStateMask
 * Entry: 00548900
 * Naming: semantic
 */


/* dice::bf::BFPlayer::updateStateMask(unsigned int*) */

void __thiscall dice::bf::BFPlayer::updateStateMask(BFPlayer *this,uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  double dVar7;
  
  iVar5 = *(int *)(this + 0x30);
  uVar1 = iVar5 + 1U & 0xf;
  *(uint *)(this + 0x30) = uVar1;
  iVar6 = uVar1 * 0x58;
  iVar5 = iVar5 * 0x58;
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x40) = *(undefined4 *)(this + 0xa0);
  if (*(int *)(*(int *)(this + 0x188) + 0x40 + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x40 + iVar5)) {
    *param_1 = *param_1 | 2;
  }
  if ((*(int *)(this + 0xa0) < 0) || (0x7f < *(int *)(this + 0xa0))) {
    *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x40) = 0;
  }
  *(BFPlayer *)(*(int *)(this + 0x188) + iVar6 + 0x44) = this[0x14c];
  if (*(char *)(*(int *)(this + 0x188) + 0x44 + iVar6) !=
      *(char *)(*(int *)(this + 0x188) + 0x44 + iVar5)) {
    *param_1 = *param_1 | 4;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 8) = *(undefined4 *)(this + 0xb0);
  if (*(int *)(*(int *)(this + 0x188) + 8 + iVar6) != *(int *)(*(int *)(this + 0x188) + 8 + iVar5))
  {
    *param_1 = *param_1 | 8;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0xc) = *(undefined4 *)(this + 0xb4);
  if (*(int *)(*(int *)(this + 0x188) + 0xc + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0xc + iVar5)) {
    *param_1 = *param_1 | 0x10;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x10) = *(undefined4 *)(this + 0xb8);
  if (*(int *)(*(int *)(this + 0x188) + 0x10 + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x10 + iVar5)) {
    *param_1 = *param_1 | 0x20;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x14) = *(undefined4 *)(this + 0xbc);
  if (*(int *)(*(int *)(this + 0x188) + 0x14 + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x14 + iVar5)) {
    *param_1 = *param_1 | 0x40;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x18) = *(undefined4 *)(this + 0xc0);
  if (*(int *)(*(int *)(this + 0x188) + 0x18 + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x18 + iVar5)) {
    *param_1 = *param_1 | 0x80;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x1c) = *(undefined4 *)(this + 0xc4);
  if (*(int *)(*(int *)(this + 0x188) + 0x1c + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x1c + iVar5)) {
    *param_1 = *param_1 | 0x100;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x20) = *(undefined4 *)(this + 200);
  if (*(int *)(*(int *)(this + 0x188) + 0x20 + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x20 + iVar5)) {
    *param_1 = *param_1 | 0x200;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x24) = *(undefined4 *)(this + 0xcc);
  if (*(int *)(*(int *)(this + 0x188) + 0x24 + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x24 + iVar5)) {
    *param_1 = *param_1 | 0x400;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x28) = *(undefined4 *)(this + 0xd0);
  if (*(int *)(*(int *)(this + 0x188) + 0x28 + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x28 + iVar5)) {
    *param_1 = *param_1 | 0x800;
  }
  *(BFPlayer *)(*(int *)(this + 0x188) + iVar6 + 0x45) = this[0x164];
  if (*(char *)(*(int *)(this + 0x188) + 0x45 + iVar6) !=
      *(char *)(*(int *)(this + 0x188) + 0x45 + iVar5)) {
    *param_1 = *param_1 | 0x1000;
  }
  *(BFPlayer *)(*(int *)(this + 0x188) + iVar6 + 0x46) = this[0x160];
  if (*(char *)(*(int *)(this + 0x188) + 0x46 + iVar6) !=
      *(char *)(*(int *)(this + 0x188) + 0x46 + iVar5)) {
    *param_1 = *param_1 | 0x4000;
  }
  *(BFPlayer *)(*(int *)(this + 0x188) + iVar6 + 0x47) = this[0x161];
  if (*(char *)(*(int *)(this + 0x188) + 0x47 + iVar6) !=
      *(char *)(*(int *)(this + 0x188) + 0x47 + iVar5)) {
    *param_1 = *param_1 | 0x8000;
  }
  *(short *)(*(int *)(this + 0x188) + iVar6 + 0x50) = (short)*(undefined4 *)(this + 0xa4);
  if (*(short *)(*(int *)(this + 0x188) + 0x50 + iVar6) !=
      *(short *)(*(int *)(this + 0x188) + 0x50 + iVar5)) {
    *param_1 = *param_1 | 0x10000;
  }
  if (*(float *)(this + 0x9c) <= 0.0) {
    *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x4c) = 0;
    if (*(int *)(*(int *)(this + 0x188) + 0x4c + iVar6) !=
        *(int *)(*(int *)(this + 0x188) + 0x4c + iVar5)) {
      *param_1 = *param_1 | 0x2000;
    }
  }
  else {
    uVar2 = FUN_007a4420();
    *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x4c) = uVar2;
    if (*(int *)(*(int *)(this + 0x188) + 0x4c + iVar6) !=
        *(int *)(*(int *)(this + 0x188) + 0x4c + iVar5)) {
      *param_1 = *param_1 | 0x2000;
    }
  }
  piVar3 = (int *)(**(code **)(*(int *)this + 0x38))(this);
  uVar2 = (**(code **)(*piVar3 + 0x14))();
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x3c) = uVar2;
  if (*(int *)(*(int *)(this + 0x188) + 0x3c + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x3c + iVar5)) {
    *param_1 = *param_1 | 0x40000;
  }
  piVar3 = (int *)(**(code **)(*(int *)this + 0x38))(this);
  uVar4 = (**(code **)(*piVar3 + 0x18))();
  *(undefined1 *)(*(int *)(this + 0x188) + iVar6 + 0x54) = uVar4;
  dVar7 = (double)_floor((double)*(float *)(this + 400));
  *(char *)(*(int *)(this + 0x188) + iVar6 + 0x52) = (char)(int)dVar7;
  if (*(char *)(*(int *)(this + 0x188) + 0x52 + iVar6) !=
      *(char *)(*(int *)(this + 0x188) + 0x52 + iVar5)) {
    *param_1 = *param_1 | 0x80000;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x30) = *(undefined4 *)(this + 0xf8);
  if (*(int *)(*(int *)(this + 0x188) + 0x30 + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x30 + iVar5)) {
    *param_1 = *param_1 | 0x100000;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x34) = *(undefined4 *)(this + 0xfc);
  if (*(int *)(*(int *)(this + 0x188) + 0x34 + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x34 + iVar5)) {
    *param_1 = *param_1 | 0x200000;
  }
  *(undefined4 *)(*(int *)(this + 0x188) + iVar6 + 0x38) = *(undefined4 *)(this + 0x100);
  if (*(int *)(*(int *)(this + 0x188) + 0x38 + iVar6) !=
      *(int *)(*(int *)(this + 0x188) + 0x38 + iVar5)) {
    *param_1 = *param_1 | 0x400000;
  }
  *(char *)(*(int *)(this + 0x188) + iVar6 + 0x53) = (char)*(undefined4 *)(this + 0x90);
  if (*(char *)(*(int *)(this + 0x188) + 0x53 + iVar6) !=
      *(char *)(*(int *)(this + 0x188) + 0x53 + iVar5)) {
    *param_1 = *param_1 | 0x800000;
  }
  return;
}


