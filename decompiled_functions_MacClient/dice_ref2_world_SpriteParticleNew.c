/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpriteParticleNew::SpriteParticleNew
 * Entry: 000bf440
 * Naming: semantic
 */


/* dice::ref2::world::SpriteParticleNew::SpriteParticleNew(dice::ref2::world::SpriteParticleNewTemplate
   const*) */

void __thiscall
dice::ref2::world::SpriteParticleNew::SpriteParticleNew
          (SpriteParticleNew *this,SpriteParticleNewTemplate *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  Object::Object((Object *)this,(IObjectTemplate *)param_1);
  piVar1 = *(int **)(param_1 + 0x40);
  *(undefined ***)this = &PTR_addRef_008fb3b0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fb470;
  *(undefined4 *)(this + 0xe0) = 0;
  *(float *)(this + 0xe4) = 1.0;
  this[0xe8] = (SpriteParticleNew)0x0;
  uVar2 = (**(code **)(*piVar1 + 0x18))();
  *(undefined4 *)(this + 0xe0) = uVar2;
  (**(code **)(*(int *)this + 0x1c))(this,0x492fe0fe);
  (**(code **)(*(int *)this + 0x24))(this,8,0);
  return;
}


