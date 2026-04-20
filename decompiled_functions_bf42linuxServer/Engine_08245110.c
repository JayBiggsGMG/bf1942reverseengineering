// Original: Engine
// Cleaned: Engine
// Address: 0x08245110


/* dice::ref2::world::Engine::Engine(dice::ref2::world::EngineTemplate const*) */

void __thiscall dice::ref2::world::Engine::Engine(Engine *this,EngineTemplate *param_1)

{
  uint uVar1;
  undefined4 extraout_ECX;
  
  RotationalBundle::RotationalBundle((RotationalBundle *)this,(RotationalBundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_086d9768;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_086d9854;
  this[0x142] = (Engine)0x0;
  this[0x143] = (Engine)0x0;
  *(undefined4 *)(this + 0x144) = 0;
  uVar1 = (**(code **)(*(int *)param_1 + 0xa0))(param_1);
  if ((uVar1 & 0x10) != 0) {
    handleMessage(uVar1 & 0x10,this,4,0,extraout_ECX);
  }
  return;
}

