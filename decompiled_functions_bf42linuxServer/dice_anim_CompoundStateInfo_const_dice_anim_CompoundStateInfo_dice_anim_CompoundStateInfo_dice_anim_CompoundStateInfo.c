// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo_const*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>,dice::anim::CompoundStateInfo*>
// Cleaned: anim::CompoundStateInfo
// Address: 0x08334280


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::anim::CompoundStateInfo*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo const*,
   std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo> > >,
   dice::anim::CompoundStateInfo*>(__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo
   const*, std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo>
   > >, __gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo const*,
   std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo> > >,
   dice::anim::CompoundStateInfo*, __false_type) */

CompoundStateInfo *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo_const*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>,dice::anim::CompoundStateInfo*>
          (undefined4 *param_1,undefined4 *param_2,CompoundStateInfo *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (CompoundStateInfo *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      string::string((string *)(param_3 + 4),(string *)(param_1 + 1));
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}

