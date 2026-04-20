/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundleTemplate::createObject
 * Entry: 00810da0
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundleTemplate::createObject() const */

longlong __thiscall
dice::ref2::world::EffectBundleTemplate::createObject(EffectBundleTemplate *this)

{
  longlong lVar1;
  
  lVar1 = (**(code **)(*EffectBundle::mMemoryPool + 0xc))(EffectBundle::mMemoryPool,0x120);
  if (lVar1 != 0) {
    EffectBundle::EffectBundle((EffectBundle *)lVar1,this);
  }
  return lVar1;
}


