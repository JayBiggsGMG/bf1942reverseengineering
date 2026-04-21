/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreManager::ScoreManager
 * Entry: 003d95dc
 * Naming: semantic
 */


/* dice::ref2::world::ScoreManager::ScoreManager() */

void __thiscall dice::ref2::world::ScoreManager::ScoreManager(ScoreManager *this)

{
  TeamScore *this_00;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_0096ec20;
  *(undefined **)(this + 4) = &DAT_00967578;
  *(undefined **)(this + 4) = &DAT_00967548;
  this[0x20] = SUB41((NetworkableBase::g_memBlockSize <<
                     (int)LZCOUNT(NetworkableBase::g_memBlockSize ^ 0x34)) >> 0x1f,0);
  this[0x21] = (ScoreManager)0x1;
  this[0x10] = (ScoreManager)0x1;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  this_00 = (TeamScore *)(this + 0x60);
  *(undefined4 *)(this + 0x30) = 0;
  *(float *)(this + 0x14) = 1.0;
  this[0x18] = (ScoreManager)0x1;
  *(undefined2 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)this = &PTR_addRef_00929678;
  *(undefined ***)(this + 4) = &PTR_addRef_00929704;
  *(undefined4 *)(this + 0x38) = 1;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 3;
  *(undefined4 *)(this + 0x44) = 0xfffffffd;
  *(undefined4 *)(this + 0x48) = 0x14;
  *(undefined4 *)(this + 0x4c) = 5;
  *(undefined4 *)(this + 0x50) = 5;
  *(undefined4 *)(this + 0x54) = 5;
  *(undefined4 *)(this + 0x58) = 0xfffffff1;
  this[0x5c] = (ScoreManager)0x0;
  this[0x5d] = (ScoreManager)0x4;
  do {
    TeamScore::TeamScore(this_00);
    this_00 = this_00 + 0x50;
  } while (this_00 != (TeamScore *)(this + 0x100));
  return;
}


