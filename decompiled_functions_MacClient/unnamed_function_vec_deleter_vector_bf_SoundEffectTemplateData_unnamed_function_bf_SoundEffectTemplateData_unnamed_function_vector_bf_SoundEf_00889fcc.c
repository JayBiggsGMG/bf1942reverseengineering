/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>,std::allocator<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>>>::append
 * Entry: 00889fcc
 * Naming: semantic
 */


/* std::__vec_deleter<std::vector<dice::bf::SoundEffectTemplateData*,
   std::allocator<dice::bf::SoundEffectTemplateData*> >,
   std::allocator<std::vector<dice::bf::SoundEffectTemplateData*,
   std::allocator<dice::bf::SoundEffectTemplateData*> > > >::append(unsigned long,
   Metrowerks::int2type<1>) */

void * std::
       __vec_deleter<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>,std::allocator<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>>>
       ::append(int *param_1,longlong param_2)

{
  void *pvVar1;
  uint local_20;
  
  if ((ulonglong)(uint)param_1[2] < ((ulonglong)(uint)param_1[1] + param_2 & 0xffffffff)) {
    local_20 = (uint)local_20._1_3_;
    pvVar1 = (void *)append_realloc(param_1,param_2,local_20);
  }
  else {
    pvVar1 = _memset((void *)(*param_1 + param_1[1] * 0xc),0,(int)param_2 * 0xc);
    param_1[1] = param_1[1] + (int)param_2;
  }
  return pvVar1;
}


