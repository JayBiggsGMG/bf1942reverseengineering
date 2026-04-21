// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>,__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>>
// Cleaned: anim::CompoundStateInfo
// Address: 0x083346A0


/* __gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,
   std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,
   std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo> > >,
   __gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,
   std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo> > >
   >(__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,
   std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo> > >,
   __gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,
   std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo> > >,
   __gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,
   std::vector<dice::anim::CompoundStateInfo, std::allocator<dice::anim::CompoundStateInfo> > >,
   __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>,__gnu_cxx::__normal_iterator<dice::anim::CompoundStateInfo*,std::vector<dice::anim::CompoundStateInfo,std::allocator<dice::anim::CompoundStateInfo>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      string::string((string *)(puVar1 + 1),(string *)(param_2 + 1));
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 8;
  }
  return param_1;
}

