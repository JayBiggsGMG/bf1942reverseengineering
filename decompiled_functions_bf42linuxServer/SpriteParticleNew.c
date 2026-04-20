// Original: SpriteParticleNew
// Cleaned: SpriteParticleNew
// Address: 0x082135C0


/* dice::ref2::world::SpriteParticleNew::SpriteParticleNew(dice::ref2::world::SpriteParticleNewTemplate
   const*) */

void __thiscall
dice::ref2::world::SpriteParticleNew::SpriteParticleNew
          (SpriteParticleNew *this,SpriteParticleNewTemplate *param_1)

{
  undefined8 uVar1;
  
  Object::Object((Object *)this,(IObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086d6b68;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d6c2c;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xdc) = 0x3f800000;
  this[0xe0] = (SpriteParticleNew)0x0;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x18))(*(int **)(param_1 + 0x30));
  *(int *)(this + 0xd8) = (int)uVar1;
  BObject<dice::ref2::world::IObject>::setComponent
            (geom::IID_IGeometry,(IBase *)((ulonglong)uVar1 >> 0x20));
  BObject<dice::ref2::world::IObject>::updateFlags((BObject<dice::ref2::world::IObject> *)this,8,0);
  return;
}

