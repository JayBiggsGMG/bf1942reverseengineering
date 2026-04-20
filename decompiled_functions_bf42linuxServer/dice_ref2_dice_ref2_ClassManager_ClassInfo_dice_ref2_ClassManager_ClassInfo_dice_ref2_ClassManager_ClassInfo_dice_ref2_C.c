// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,std::vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,std::vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>>>
// Cleaned: ClassManager::ClassInfo
// Address: 0x0835FDB0


/* __gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,
   std::vector<dice::ref2::ClassManager::ClassInfo,
   std::allocator<dice::ref2::ClassManager::ClassInfo> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,
   std::vector<dice::ref2::ClassManager::ClassInfo,
   std::allocator<dice::ref2::ClassManager::ClassInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,
   std::vector<dice::ref2::ClassManager::ClassInfo,
   std::allocator<dice::ref2::ClassManager::ClassInfo> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,
   std::vector<dice::ref2::ClassManager::ClassInfo,
   std::allocator<dice::ref2::ClassManager::ClassInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,
   std::vector<dice::ref2::ClassManager::ClassInfo,
   std::allocator<dice::ref2::ClassManager::ClassInfo> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,
   std::vector<dice::ref2::ClassManager::ClassInfo,
   std::allocator<dice::ref2::ClassManager::ClassInfo> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,std::vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>>,__gnu_cxx::__normal_iterator<dice::ref2::ClassManager::ClassInfo*,std::vector<dice::ref2::ClassManager::ClassInfo,std::allocator<dice::ref2::ClassManager::ClassInfo>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      string::string((string *)(puVar1 + 2),(string *)(param_2 + 2));
      puVar1[3] = param_2[3];
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x10;
  }
  return param_1;
}

