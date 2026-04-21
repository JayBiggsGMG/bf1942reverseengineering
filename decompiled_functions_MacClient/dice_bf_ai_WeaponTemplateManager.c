/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::WeaponTemplateManager::WeaponTemplateManager
 * Entry: 00739810
 * Naming: semantic
 */


/* dice::bf::ai::WeaponTemplateManager::WeaponTemplateManager(int) */

void __thiscall
dice::bf::ai::WeaponTemplateManager::WeaponTemplateManager(WeaponTemplateManager *this,int param_1)

{
  *(undefined ***)this = &PTR__WeaponTemplateManager_009462e0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(WeaponTemplateManager **)(this + 0xc) = this + 8;
  *(int *)(this + 0x14) = param_1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(WeaponTemplateManager **)(this + 0x20) = this + 0x1c;
  m_instance = this;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


