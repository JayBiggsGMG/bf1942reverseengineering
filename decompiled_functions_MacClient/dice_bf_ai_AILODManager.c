/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AILODManager::AILODManager
 * Entry: 0073672c
 * Naming: semantic
 */


/* dice::bf::ai::AILODManager::AILODManager(float, float) */

void __thiscall
dice::bf::ai::AILODManager::AILODManager(AILODManager *this,float param_1,float param_2)

{
  *(undefined ***)this = &PTR__AILODManager_00945f74;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(AILODManager **)(this + 0xc) = this + 8;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(AILODManager **)(this + 0x18) = this + 0x14;
  *(float *)(this + 0x1c) = param_1;
  *(float *)(this + 0x20) = param_1;
  *(float *)(this + 0x24) = param_2;
  this[0x28] = (AILODManager)0x1;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0;
  updateAllPlayers(this);
  if (m_instance == (AILODManager *)0x0) {
    m_instance = this;
  }
  return;
}


