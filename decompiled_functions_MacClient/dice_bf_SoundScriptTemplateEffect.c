/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTemplateEffect::SoundScriptTemplateEffect
 * Entry: 003d62c8
 * Naming: semantic
 */


/* dice::bf::SoundScriptTemplateEffect::SoundScriptTemplateEffect() */

void __thiscall
dice::bf::SoundScriptTemplateEffect::SoundScriptTemplateEffect(SoundScriptTemplateEffect *this)

{
  ulonglong uVar1;
  uint local_20;
  uint local_1c;
  
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(SoundScriptTemplateEffect **)(this + 0x24) = this + 0x20;
  local_20 = (uint)local_20._1_3_;
  uVar1 = (ulonglong)*(uint *)(this + 0x14);
  if (uVar1 < 0xc) {
    std::
    __vec_deleter<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>,std::allocator<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>>>
    ::append((longlong)(int)this + 0x10,0xc - uVar1,local_20);
  }
  else if (0xc < uVar1) {
    local_1c = (uint)local_1c._1_3_;
    std::
    __vec_deleter<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>,std::allocator<std::vector<dice::bf::SoundEffectTemplateData*,std::allocator<dice::bf::SoundEffectTemplateData*>>>>
    ::erase_at_end((longlong)(int)this + 0x10,uVar1 - 0xc,local_1c);
  }
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0xd;
  this[8] = (SoundScriptTemplateEffect)0x0;
  return;
}


