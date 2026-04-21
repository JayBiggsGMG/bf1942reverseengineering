// Original: ~vector
// Cleaned: func_08424540
// Address: 0x08424540


/* std::vector<dice::ref2::io::FileChangeManager::File,
   std::allocator<dice::ref2::io::FileChangeManager::File> >::~vector() */

void __thiscall
std::
vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
::~vector(vector<dice::ref2::io::FileChangeManager::File,std::allocator<dice::ref2::io::FileChangeManager::File>>
          *this)

{
  string *this_00;
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)this;
  pvVar1 = *(void **)(this + 4);
  if (pvVar3 != pvVar1) {
    do {
      this_00 = (string *)((int)pvVar3 + 4);
      pvVar3 = (void *)((int)pvVar3 + 0x14);
      string::~string(this_00);
    } while (pvVar3 != pvVar1);
    pvVar3 = *(void **)this;
  }
  iVar2 = *(int *)(this + 8) - (int)pvVar3 >> 2;
  if (iVar2 * -0x33333333 != 0) {
    __default_alloc_template<true,0>::deallocate(pvVar3,iVar2 * 4);
  }
  return;
}

