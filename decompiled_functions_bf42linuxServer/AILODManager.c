// Original: AILODManager
// Cleaned: AILODManager
// Address: 0x0847C5A0


/* dice::bf::ai::AILODManager::AILODManager(float, float) */

void __thiscall
dice::bf::ai::AILODManager::AILODManager(AILODManager *this,float param_1,float param_2)

{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR__AILODManager_086fc988;
  *(undefined4 *)(this + 4) = 0;
  puVar1 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x28);
  *(undefined4 **)(this + 4) = puVar1;
  *(undefined4 *)(this + 8) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 4) + 4) = 0;
  *(int *)(*(int *)(this + 4) + 8) = *(int *)(this + 4);
  *(int *)(*(int *)(this + 4) + 0xc) = *(int *)(this + 4);
  *(undefined4 *)(this + 0x10) = 0;
  puVar1 = (undefined4 *)std::__default_alloc_template<true,0>::allocate(0x14);
  *(undefined4 **)(this + 0x10) = puVar1;
  *(undefined4 *)(this + 0x14) = 0;
  *puVar1 = 0;
  *(undefined4 *)(*(int *)(this + 0x10) + 4) = 0;
  *(int *)(*(int *)(this + 0x10) + 8) = *(int *)(this + 0x10);
  *(int *)(*(int *)(this + 0x10) + 0xc) = *(int *)(this + 0x10);
  *(float *)(this + 0x24) = param_2;
  *(float *)(this + 0x1c) = param_1;
  *(float *)(this + 0x20) = param_1;
  this[0x28] = (AILODManager)0x1;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0;
  updateAllPlayers(this);
  if (m_instance == (AILODManager *)0x0) {
    m_instance = this;
  }
  return;
}

