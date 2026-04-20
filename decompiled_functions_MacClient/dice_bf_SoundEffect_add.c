/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundEffect::add
 * Entry: 003d21e4
 * Naming: semantic
 */


/* dice::bf::SoundEffect::add(dice::bf::SoundEffectTemplateData*, dice::bf::ControlSources*) */

void __thiscall
dice::bf::SoundEffect::add
          (SoundEffect *this,SoundEffectTemplateData *param_1,ControlSources *param_2)

{
  uint local_20;
  undefined4 local_1c [7];
  
  local_1c[0] = addEnvelope(this,param_1,param_2);
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 4,local_1c,local_20);
  return;
}


