/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::updateStateMask
 * Entry: 003d9fb8
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::updateStateMask(unsigned int*) */

void __thiscall dice::ref2::world::ScoreManager::updateStateMask(ScoreManager *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x2c);
  uVar1 = iVar3 + 1U & 0xf;
  *(uint *)(this + 0x2c) = uVar1;
  iVar2 = uVar1 * 0x5c;
  iVar3 = iVar3 * 0x5c;
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 4) = *(undefined4 *)(this + 0x60);
  if (*(int *)(*(int *)(this + 0x100) + 4 + iVar3) != *(int *)(*(int *)(this + 0x100) + 4 + iVar2))
  {
    *param_1 = *param_1 | 1;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 8) = *(undefined4 *)(this + 100);
  if (*(int *)(*(int *)(this + 0x100) + 8 + iVar3) != *(int *)(*(int *)(this + 0x100) + 8 + iVar2))
  {
    *param_1 = *param_1 | 2;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0xc) = *(undefined4 *)(this + 0x68);
  if (*(int *)(*(int *)(this + 0x100) + 0xc + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0xc + iVar2)) {
    *param_1 = *param_1 | 4;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x10) = *(undefined4 *)(this + 0x6c);
  if (*(int *)(*(int *)(this + 0x100) + 0x10 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x10 + iVar2)) {
    *param_1 = *param_1 | 8;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x14) = *(undefined4 *)(this + 0x70);
  if (*(int *)(*(int *)(this + 0x100) + 0x14 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x14 + iVar2)) {
    *param_1 = *param_1 | 0x10;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x18) = *(undefined4 *)(this + 0x74);
  if (*(int *)(*(int *)(this + 0x100) + 0x18 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x18 + iVar2)) {
    *param_1 = *param_1 | 0x20;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x1c) = *(undefined4 *)(this + 0x78);
  if (*(int *)(*(int *)(this + 0x100) + 0x1c + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x1c + iVar2)) {
    *param_1 = *param_1 | 0x40;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x20) = *(undefined4 *)(this + 0x7c);
  if (*(int *)(*(int *)(this + 0x100) + 0x20 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x20 + iVar2)) {
    *param_1 = *param_1 | 0x80;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x24) = *(undefined4 *)(this + 0x80);
  if (*(int *)(*(int *)(this + 0x100) + 0x24 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x24 + iVar2)) {
    *param_1 = *param_1 | 0x100;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x28) = *(undefined4 *)(this + 0xa8);
  if (*(int *)(*(int *)(this + 0x100) + 0x28 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x28 + iVar2)) {
    *param_1 = *param_1 | 0x200;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x2c) = *(undefined4 *)(this + 0xac);
  if (*(int *)(*(int *)(this + 0x100) + 0x2c + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x2c + iVar2)) {
    *param_1 = *param_1 | 0x400;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x30) = *(undefined4 *)(this + 0xb0);
  if (*(int *)(*(int *)(this + 0x100) + 0x30 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x30 + iVar2)) {
    *param_1 = *param_1 | 0x800;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x34) = *(undefined4 *)(this + 0xb4);
  if (*(int *)(*(int *)(this + 0x100) + 0x34 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x34 + iVar2)) {
    *param_1 = *param_1 | 0x1000;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x38) = *(undefined4 *)(this + 0xb8);
  if (*(int *)(*(int *)(this + 0x100) + 0x38 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x38 + iVar2)) {
    *param_1 = *param_1 | 0x2000;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x3c) = *(undefined4 *)(this + 0xbc);
  if (*(int *)(*(int *)(this + 0x100) + 0x3c + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x3c + iVar2)) {
    *param_1 = *param_1 | 0x4000;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x40) = *(undefined4 *)(this + 0xc0);
  if (*(int *)(*(int *)(this + 0x100) + 0x40 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x40 + iVar2)) {
    *param_1 = *param_1 | 0x8000;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x44) = *(undefined4 *)(this + 0xc4);
  if (*(int *)(*(int *)(this + 0x100) + 0x44 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x44 + iVar2)) {
    *param_1 = *param_1 | 0x10000;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x48) = *(undefined4 *)(this + 200);
  if (*(int *)(*(int *)(this + 0x100) + 0x48 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x48 + iVar2)) {
    *param_1 = *param_1 | 0x20000;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x4c) = *(undefined4 *)(this + 0xcc);
  if (*(int *)(*(int *)(this + 0x100) + 0x4c + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x4c + iVar2)) {
    *param_1 = *param_1 | 0x40000;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x50) = *(undefined4 *)(this + 0xd0);
  if (*(int *)(*(int *)(this + 0x100) + 0x50 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x50 + iVar2)) {
    *param_1 = *param_1 | 0x80000;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x54) = *(undefined4 *)(this + 0xf8);
  if (*(int *)(*(int *)(this + 0x100) + 0x54 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x54 + iVar2)) {
    *param_1 = *param_1 | 0x100000;
  }
  *(undefined4 *)(*(int *)(this + 0x100) + iVar2 + 0x58) = *(undefined4 *)(this + 0xfc);
  if (*(int *)(*(int *)(this + 0x100) + 0x58 + iVar3) !=
      *(int *)(*(int *)(this + 0x100) + 0x58 + iVar2)) {
    *param_1 = *param_1 | 0x200000;
  }
  *(ScoreManager *)(*(int *)(this + 0x100) + iVar2) = this[0x5c];
  if (*(char *)(*(int *)(this + 0x100) + iVar3) != *(char *)(*(int *)(this + 0x100) + iVar2)) {
    *param_1 = *param_1 | 0x400000;
  }
  *(ScoreManager *)(*(int *)(this + 0x100) + iVar2 + 1) = this[0x5d];
  if (*(char *)(*(int *)(this + 0x100) + 1 + iVar3) == *(char *)(*(int *)(this + 0x100) + 1 + iVar2)
     ) {
    return;
  }
  *param_1 = *param_1 | 0x800000;
  return;
}


