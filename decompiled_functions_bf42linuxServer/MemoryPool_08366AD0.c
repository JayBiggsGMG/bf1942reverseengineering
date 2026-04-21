// Original: MemoryPool
// Cleaned: MemoryPool
// Address: 0x08366AD0


/* dice::ref2::MemoryPool::MemoryPool(int, int, bool, bool) */

void __thiscall
dice::ref2::MemoryPool::MemoryPool
          (MemoryPool *this,int param_1,int param_2,bool param_3,bool param_4)

{
  this[0x11] = (MemoryPool)param_4;
  *(undefined ***)this = &PTR_addRef_086ef7c8;
  *(undefined4 *)(this + 4) = 1;
  init(this,(EVP_PKEY_CTX *)param_1);
  return;
}

