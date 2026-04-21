// Original: pair
// Cleaned: func_08424400
// Address: 0x08424400


/* std::pair<std::string const, std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > >::pair(std::pair<std::string const,
   std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> > > const&) */

void __thiscall
std::
pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>
::pair(pair<std::string_const,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>
       *this,pair *param_1)

{
  int iVar1;
  File *pFVar2;
  int iVar3;
  
  string::string((string *)this,(string *)param_1);
  iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 4) = 0;
  iVar1 = __simple_alloc<dice::ref2::io::FileChangeManager::File,std::__default_alloc_template<true,0>>
          ::allocate(iVar3 * -0x33333333);
  *(int *)(this + 4) = iVar1;
  *(int *)(this + 8) = iVar1;
  *(int *)(this + 0xc) = iVar1 + iVar3 * 4;
  pFVar2 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::io::FileChangeManager::File_const*,std::vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>>,dice::ref2::io::FileChangeManager::File*>
                     (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),iVar1,0);
  *(File **)(this + 8) = pFVar2;
  return;
}

