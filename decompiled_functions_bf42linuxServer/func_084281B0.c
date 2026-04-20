// Original: pair
// Cleaned: func_084281B0
// Address: 0x084281B0


/* std::pair<std::string const, std::vector<dice::ref2::io::IArchive*,
   std::allocator<dice::ref2::io::IArchive*> > >::pair(std::pair<std::string const,
   std::vector<dice::ref2::io::IArchive*, std::allocator<dice::ref2::io::IArchive*> > > const&) */

void __thiscall
std::
pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>
::pair(pair<std::string_const,std::vector<dice::ref2::io::IArchive*,std::allocator<dice::ref2::io::IArchive*>>>
       *this,pair *param_1)

{
  int iVar1;
  int iVar2;
  void *__dest;
  uint uVar3;
  size_t __n;
  
  string::string((string *)this,(string *)param_1);
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  uVar3 = iVar2 - iVar1 >> 2;
  *(undefined4 *)(this + 4) = 0;
  __dest = (void *)__simple_alloc<dice::ref2::io::IArchive*,std::__default_alloc_template<true,0>>::
                   allocate(uVar3);
  *(void **)(this + 8) = __dest;
  *(void **)(this + 4) = __dest;
  *(void **)(this + 0xc) = (void *)((int)__dest + uVar3 * 4);
  __n = *(int *)(param_1 + 8) - (int)*(void **)(param_1 + 4);
  memmove(__dest,*(void **)(param_1 + 4),__n);
  *(size_t *)(this + 8) = __n + (int)__dest;
  return;
}

