/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>,std::allocator<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>>>::~__vec_deleter
 * Entry: 00889f1c
 * Naming: semantic
 */


/* std::__vec_deleter<std::vector<dice::bf::SoundEffectTemplateData*,
   std::allocator<dice::bf::SoundEffectTemplateData*> >,
   std::allocator<std::vector<dice::bf::SoundEffectTemplateData*,
   std::allocator<dice::bf::SoundEffectTemplateData*> > > >::~__vec_deleter() */

void __thiscall
std::
__vec_deleter<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>,std::allocator<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>>>
::~__vec_deleter(__vec_deleter<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>,std::allocator<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>>>
                 *this)

{
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  erase_at_end(this,*(undefined4 *)(this + 4),local_20);
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return;
}


