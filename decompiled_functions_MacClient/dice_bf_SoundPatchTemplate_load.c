/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundPatchTemplate::load
 * Entry: 003d309c
 * Naming: semantic
 */


/* dice::bf::SoundPatchTemplate::load(std::string const&) */

void __thiscall dice::bf::SoundPatchTemplate::load(SoundPatchTemplate *this,string *param_1)

{
  SoundPatchTemplateData *this_00;
  uint local_20;
  
  this_00 = operator_new(0x58);
  if (this_00 != (SoundPatchTemplateData *)0x0) {
    SoundPatchTemplateData::SoundPatchTemplateData(this_00);
  }
  *(SoundPatchTemplateData **)(this + 4) = this_00;
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 8,(longlong)(int)this + 4,local_20);
  std::string::assign(*(string **)(this + 4),param_1);
  return;
}


