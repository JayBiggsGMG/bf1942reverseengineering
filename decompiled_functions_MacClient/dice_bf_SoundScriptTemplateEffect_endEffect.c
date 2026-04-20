/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptTemplateEffect::endEffect
 * Entry: 003d6474
 * Naming: semantic
 */


/* dice::bf::SoundScriptTemplateEffect::endEffect() */

undefined8 __thiscall
dice::bf::SoundScriptTemplateEffect::endEffect(SoundScriptTemplateEffect *this)

{
  int iVar1;
  uint local_20;
  
  iVar1 = **(int **)(this + 0xc);
  *(int *)(this + 4) = iVar1;
  if ((iVar1 == 0) && (*(int *)this != 0)) {
    *(undefined1 *)(*(int *)(this + 0xc) + 0x14) = 1;
  }
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((ulonglong)*(uint *)(this + 0x10) + (ulonglong)**(uint **)(this + 0xc) * 0xc,
             (longlong)(int)this + 0xc,local_20);
  *(undefined4 *)(this + 0xc) = 0;
  return 1;
}


