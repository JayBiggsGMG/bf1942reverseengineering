/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::EffectBundleTemplate::addTemplate
 * Entry: 00088eb4
 * Naming: semantic
 */


/* dice::ref2::world::EffectBundleTemplate::addTemplate(std::string const&) */

void __thiscall
dice::ref2::world::EffectBundleTemplate::addTemplate(EffectBundleTemplate *this,string *param_1)

{
  uint local_20;
  EffectInfo *local_1c [7];
  
  local_1c[0] = operator_new(0x5c);
  if (local_1c[0] != (EffectInfo *)0x0) {
    EffectInfo::EffectInfo(local_1c[0],param_1);
  }
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x180,local_1c,local_20);
  BundleTemplate::mActiveMemberId = *(int *)(this + 0x184) + -1;
  return;
}


