// Original: ScoreManager
// Cleaned: ScoreManager
// Address: 0x081684B0


/* dice::ref2::world::ScoreManager::ScoreManager() */

void __thiscall dice::ref2::world::ScoreManager::ScoreManager(ScoreManager *this)

{
  uint uVar1;
  TeamScore *this_00;
  int iVar2;
  
  uVar1 = NetworkableBase::g_memBlockSize;
  iVar2 = 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_086c9bc8;
  *(undefined ***)(this + 4) = &PTR___cxa_pure_virtual_086bb108;
  this[0x20] = (ScoreManager)(0x34 < uVar1);
  this[0x10] = (ScoreManager)0x1;
  *(undefined4 *)(this + 0x14) = 0x3f800000;
  this[0x18] = (ScoreManager)0x1;
  *(undefined2 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x21] = (ScoreManager)0x1;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined ***)(this + 4) = &PTR_addRef_086c9b94;
  *(undefined ***)this = &PTR_addRef_086c9b08;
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
  this_00 = (TeamScore *)(this + 0x60);
  do {
    iVar2 = iVar2 + -1;
    TeamScore::TeamScore(this_00);
    this_00 = this_00 + 0x50;
  } while (iVar2 != -1);
  return;
}

