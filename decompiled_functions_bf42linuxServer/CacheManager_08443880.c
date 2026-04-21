// Original: ~CacheManager
// Cleaned: CacheManager
// Address: 0x08443880


/* dice::ref2::io::CacheManager::~CacheManager() */

void __thiscall dice::ref2::io::CacheManager::~CacheManager(CacheManager *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 8);
  *(undefined ***)this = &PTR_addRef_086f9dc8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  operator_delete(this);
  return;
}

