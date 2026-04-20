// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x08168D90


/* dice::ref2::world::ScoreManager::updateStateMask(unsigned int*) */

ScoreManager * __thiscall
dice::ref2::world::ScoreManager::updateStateMask(ScoreManager *this,uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(this + 0x2c);
  uVar3 = iVar2 + 1U & 0xf;
  *(uint *)(this + 0x2c) = uVar3;
  iVar1 = uVar3 * 0x5c;
  *(undefined4 *)(*(int *)(this + 0x100) + 4 + iVar1) = *(undefined4 *)(this + 0x60);
  iVar4 = *(int *)(this + 0x100);
  iVar2 = iVar2 * 0x5c;
  if (*(int *)(iVar4 + 4 + iVar2) != *(int *)(iVar4 + 4 + iVar1)) {
    *param_1 = *param_1 | 1;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 8 + iVar1) = *(undefined4 *)(this + 100);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 8 + iVar2) != *(int *)(iVar4 + 8 + iVar1)) {
    *param_1 = *param_1 | 2;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0xc + iVar1) = *(undefined4 *)(this + 0x68);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0xc + iVar2) != *(int *)(iVar4 + 0xc + iVar1)) {
    *param_1 = *param_1 | 4;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x10 + iVar1) = *(undefined4 *)(this + 0x6c);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x10 + iVar2) != *(int *)(iVar4 + 0x10 + iVar1)) {
    *param_1 = *param_1 | 8;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x14 + iVar1) = *(undefined4 *)(this + 0x70);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x14 + iVar2) != *(int *)(iVar4 + 0x14 + iVar1)) {
    *param_1 = *param_1 | 0x10;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x18 + iVar1) = *(undefined4 *)(this + 0x74);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x18 + iVar2) != *(int *)(iVar4 + 0x18 + iVar1)) {
    *param_1 = *param_1 | 0x20;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x1c + iVar1) = *(undefined4 *)(this + 0x78);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x1c + iVar2) != *(int *)(iVar4 + 0x1c + iVar1)) {
    *param_1 = *param_1 | 0x40;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x20 + iVar1) = *(undefined4 *)(this + 0x7c);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x20 + iVar2) != *(int *)(iVar4 + 0x20 + iVar1)) {
    *param_1 = *param_1 | 0x80;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x24 + iVar1) = *(undefined4 *)(this + 0x80);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x24 + iVar2) != *(int *)(iVar4 + 0x24 + iVar1)) {
    *param_1 = *param_1 | 0x100;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x28 + iVar1) = *(undefined4 *)(this + 0xa8);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x28 + iVar2) != *(int *)(iVar4 + 0x28 + iVar1)) {
    *param_1 = *param_1 | 0x200;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x2c + iVar1) = *(undefined4 *)(this + 0xac);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x2c + iVar2) != *(int *)(iVar4 + 0x2c + iVar1)) {
    *param_1 = *param_1 | 0x400;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x30 + iVar1) = *(undefined4 *)(this + 0xb0);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x30 + iVar2) != *(int *)(iVar4 + 0x30 + iVar1)) {
    *param_1 = *param_1 | 0x800;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x34 + iVar1) = *(undefined4 *)(this + 0xb4);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x34 + iVar2) != *(int *)(iVar4 + 0x34 + iVar1)) {
    *param_1 = *param_1 | 0x1000;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x38 + iVar1) = *(undefined4 *)(this + 0xb8);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x38 + iVar2) != *(int *)(iVar4 + 0x38 + iVar1)) {
    *param_1 = *param_1 | 0x2000;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x3c + iVar1) = *(undefined4 *)(this + 0xbc);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x3c + iVar2) != *(int *)(iVar4 + 0x3c + iVar1)) {
    *param_1 = *param_1 | 0x4000;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x40 + iVar1) = *(undefined4 *)(this + 0xc0);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x40 + iVar2) != *(int *)(iVar4 + 0x40 + iVar1)) {
    *param_1 = *param_1 | 0x8000;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x44 + iVar1) = *(undefined4 *)(this + 0xc4);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x44 + iVar2) != *(int *)(iVar4 + 0x44 + iVar1)) {
    *param_1 = *param_1 | 0x10000;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x48 + iVar1) = *(undefined4 *)(this + 200);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x48 + iVar2) != *(int *)(iVar4 + 0x48 + iVar1)) {
    *param_1 = *param_1 | 0x20000;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x4c + iVar1) = *(undefined4 *)(this + 0xcc);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x4c + iVar2) != *(int *)(iVar4 + 0x4c + iVar1)) {
    *param_1 = *param_1 | 0x40000;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x50 + iVar1) = *(undefined4 *)(this + 0xd0);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x50 + iVar2) != *(int *)(iVar4 + 0x50 + iVar1)) {
    *param_1 = *param_1 | 0x80000;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x54 + iVar1) = *(undefined4 *)(this + 0xf8);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x54 + iVar2) != *(int *)(iVar4 + 0x54 + iVar1)) {
    *param_1 = *param_1 | 0x100000;
    iVar4 = *(int *)(this + 0x100);
  }
  *(undefined4 *)(iVar4 + 0x58 + iVar1) = *(undefined4 *)(this + 0xfc);
  iVar4 = *(int *)(this + 0x100);
  if (*(int *)(iVar4 + 0x58 + iVar2) != *(int *)(iVar4 + 0x58 + iVar1)) {
    *param_1 = *param_1 | 0x200000;
    iVar4 = *(int *)(this + 0x100);
  }
  *(ScoreManager *)(iVar4 + iVar1) = this[0x5c];
  iVar4 = *(int *)(this + 0x100);
  if (*(char *)(iVar4 + iVar2) != *(char *)(iVar4 + iVar1)) {
    *param_1 = *param_1 | 0x400000;
    iVar4 = *(int *)(this + 0x100);
  }
  *(ScoreManager *)(iVar4 + 1 + iVar1) = this[0x5d];
  if (*(char *)(*(int *)(this + 0x100) + 1 + iVar2) != *(char *)(*(int *)(this + 0x100) + 1 + iVar1)
     ) {
    *param_1 = *param_1 | 0x800000;
  }
  return this + 0x60;
}

