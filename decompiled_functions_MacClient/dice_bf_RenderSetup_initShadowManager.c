/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::initShadowManager
 * Entry: 005c1444
 * Naming: semantic
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::RenderSetup::initShadowManager() */

undefined8 __thiscall dice::bf::RenderSetup::initShadowManager(RenderSetup *this)

{
  ShadowManager *pSVar1;
  undefined8 local_20;
  undefined8 local_18;
  
  if (*(int *)(this + 0xbc) != 0) {
    ref2::fx::ShadowManager::getShadowColor();
    _g_pausedShadowColor = local_20;
    _DAT_00a90148 = local_18;
    pSVar1 = *(ShadowManager **)(this + 0xbc);
    if (pSVar1 != (ShadowManager *)0x0) {
      ref2::fx::ShadowManager::~ShadowManager(pSVar1);
      operator_delete(pSVar1);
    }
    *(undefined4 *)(this + 0xbc) = 0;
  }
  pSVar1 = operator_new(0x44);
  if (pSVar1 != (ShadowManager *)0x0) {
    ref2::fx::ShadowManager::ShadowManager(pSVar1);
  }
  *(ShadowManager **)(this + 0xbc) = pSVar1;
  ref2::fx::ShadowManager::init(pSVar1,*(int *)(this + 0xf0));
  ref2::fx::ShadowManager::setShadowColor
            (*(ShadowManager **)(this + 0xbc),(Vec4 *)&g_pausedShadowColor);
  return 1;
}


