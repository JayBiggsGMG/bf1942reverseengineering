// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::DirChange*,std::vector<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::DirChange*,std::vector<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>>>
// Cleaned: FileChangeManager::DirChange
// Address: 0x084242F0


/* __gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::DirChange*,
   std::vector<dice::ref2::io::FileChangeManager::DirChange,
   std::allocator<dice::ref2::io::FileChangeManager::DirChange> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::DirChange*,
   std::vector<dice::ref2::io::FileChangeManager::DirChange,
   std::allocator<dice::ref2::io::FileChangeManager::DirChange> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::DirChange*,
   std::vector<dice::ref2::io::FileChangeManager::DirChange,
   std::allocator<dice::ref2::io::FileChangeManager::DirChange> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::DirChange*,
   std::vector<dice::ref2::io::FileChangeManager::DirChange,
   std::allocator<dice::ref2::io::FileChangeManager::DirChange> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::DirChange*,
   std::vector<dice::ref2::io::FileChangeManager::DirChange,
   std::allocator<dice::ref2::io::FileChangeManager::DirChange> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::DirChange*,
   std::vector<dice::ref2::io::FileChangeManager::DirChange,
   std::allocator<dice::ref2::io::FileChangeManager::DirChange> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::DirChange*,std::vector<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>>,__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::DirChange*,std::vector<dice::ref2::io::FileChangeManager::DirChange,std::allocator<dice::ref2::io::FileChangeManager::DirChange>>>>
                (int *param_1,string *param_2,string *param_3,int param_4)

{
  string *this;
  int iVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    this = (string *)*param_1;
    iVar1 = 0;
    if (this != (string *)0x0) {
      string::string(this,param_2);
      *(undefined4 *)(this + 4) = *(undefined4 *)(param_2 + 4);
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 8;
  }
  return param_1;
}

