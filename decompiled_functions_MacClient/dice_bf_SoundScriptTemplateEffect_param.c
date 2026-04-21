/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTemplateEffect::param
 * Entry: 003d6584
 * Naming: semantic
 */


/* dice::bf::SoundScriptTemplateEffect::param(float) */

undefined8 __thiscall
dice::bf::SoundScriptTemplateEffect::param(SoundScriptTemplateEffect *this,float param_1)

{
  float fStack0000001c;
  uint local_10;
  
  local_10 = (uint)local_10._1_3_;
  fStack0000001c = param_1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((ulonglong)*(uint *)(this + 0xc) + 0x18,&stack0x0000001c,local_10);
  return 1;
}


