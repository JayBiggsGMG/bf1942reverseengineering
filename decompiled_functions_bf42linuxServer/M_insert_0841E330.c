// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x0841E330


/* std::vector<char, std::allocator<char> >::_M_insert_aux(__gnu_cxx::__normal_iterator<char*,
   std::vector<char, std::allocator<char> > >, char const&) */

void __thiscall
std::vector<char,std::allocator<char>>::_M_insert_aux
          (vector<char,std::allocator<char>> *this,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  void *local_18;
  uint local_14;
  
  puVar5 = *(undefined1 **)(this + 4);
  if (puVar5 == *(undefined1 **)(this + 8)) {
    if ((int)puVar5 - *(int *)this == 0) {
      local_14 = 1;
    }
    else {
      local_14 = ((int)puVar5 - *(int *)this) * 2;
    }
    local_18 = (void *)0x0;
    if (local_14 != 0) {
      local_18 = (void *)__default_alloc_template<true,0>::allocate(local_14);
    }
    sVar2 = (int)param_2 - (int)*(void **)this;
    memmove(local_18,*(void **)this,sVar2);
    puVar5 = (undefined1 *)((int)local_18 + sVar2);
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = *param_3;
    }
    iVar4 = *(int *)(this + 4);
    memmove(puVar5 + 1,param_2,iVar4 - (int)param_2);
    uVar3 = *(int *)(this + 8) - (int)*(void **)this;
    if (uVar3 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,uVar3);
    }
    *(undefined1 **)(this + 4) = puVar5 + 1 + (iVar4 - (int)param_2);
    *(void **)this = local_18;
    *(uint *)(this + 8) = (int)local_18 + local_14;
  }
  else {
    iVar4 = 0;
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = puVar5[-1];
      iVar4 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar4 + 1;
    uVar1 = *param_3;
    sVar2 = (iVar4 + -1) - (int)param_2;
    memmove((void *)(iVar4 - sVar2),param_2,sVar2);
    *param_2 = uVar1;
  }
  return;
}

