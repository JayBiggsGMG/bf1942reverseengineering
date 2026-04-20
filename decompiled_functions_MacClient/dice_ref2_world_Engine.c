/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Engine::Engine
 * Entry: 000410f8
 * Naming: semantic
 */


/* dice::ref2::world::Engine::Engine(dice::ref2::world::EngineTemplate const*) */

void __thiscall dice::ref2::world::Engine::Engine(Engine *this,EngineTemplate *param_1)

{
  ulonglong uVar1;
  
  RotationalBundle::RotationalBundle((RotationalBundle *)this,(RotationalBundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008f33f4;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008f34b4;
  this[0x14a] = (Engine)0x0;
  this[0x14b] = (Engine)0x0;
  *(float *)(this + 0x14c) = 0.0;
  uVar1 = (**(code **)(*(int *)param_1 + 0xe4))(param_1);
  if ((uVar1 & 0x10) != 0) {
    (**(code **)(*(int *)this + 0x94))(this,4,0);
  }
  return;
}


