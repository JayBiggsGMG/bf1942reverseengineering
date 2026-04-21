/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Emitter::Emitter
 * Entry: 000892b8
 * Naming: semantic
 */


/* dice::ref2::world::Emitter::Emitter(dice::ref2::world::EmitterTemplate const*) */

void __thiscall dice::ref2::world::Emitter::Emitter(Emitter *this,EmitterTemplate *param_1)

{
  SimpleObject::SimpleObject((SimpleObject *)this,(SimpleObjectTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008f7ab0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008f7b70;
  *(float *)(this + 0x10c) = -1.0;
  *(float *)(this + 0x118) = 0.0;
  *(float *)(this + 0x11c) = 0.0;
  *(float *)(this + 0x120) = 0.0;
  *(float *)(this + 0x124) = 0.0;
  *(float *)(this + 0x128) = 0.0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  (**(code **)(*(int *)this + 0x24))(this,1,0);
  return;
}


