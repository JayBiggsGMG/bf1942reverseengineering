// Original: createObject
// Cleaned: createObject
// Address: 0x081E9B80


/* dice::ref2::world::EffectBundleTemplate::createObject() const */

EffectBundle * __thiscall
dice::ref2::world::EffectBundleTemplate::createObject(EffectBundleTemplate *this)

{
  EffectBundle *this_00;
  
  this_00 = (EffectBundle *)
            (**(code **)(*EffectBundle::mMemoryPool + 0xc))(EffectBundle::mMemoryPool,0x118);
  EffectBundle::EffectBundle(this_00,this);
  return this_00;
}

