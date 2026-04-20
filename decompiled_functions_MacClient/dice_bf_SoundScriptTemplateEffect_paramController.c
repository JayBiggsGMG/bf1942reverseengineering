/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTemplateEffect::paramController
 * Entry: 003d65c4
 * Naming: semantic
 */


/* dice::bf::SoundScriptTemplateEffect::paramController(unsigned int) */

undefined8 __thiscall
dice::bf::SoundScriptTemplateEffect::paramController(SoundScriptTemplateEffect *this,uint param_1)

{
  pair *ppVar1;
  uint uStack0000001c;
  uint auStack_20 [8];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>(auStack_20);
  *(uint *)(*(int *)(this + 0xc) + 0x10) = uStack0000001c;
  ppVar1 = std::
           __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           ::find_or_insert<unsigned_int,unsigned_long>
                     ((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                       *)(this + 0x1c),&stack0x0000001c);
  *(undefined4 *)(ppVar1 + 4) = *(undefined4 *)(this + 0xc);
  return 1;
}


