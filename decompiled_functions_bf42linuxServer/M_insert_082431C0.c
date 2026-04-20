// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x082431C0


/* std::vector<std::set<dice::ref2::world::IPortalEventCallback*,
   std::less<dice::ref2::world::IPortalEventCallback*>,
   std::allocator<dice::ref2::world::IPortalEventCallback*> >*,
   std::allocator<std::set<dice::ref2::world::IPortalEventCallback*,
   std::less<dice::ref2::world::IPortalEventCallback*>,
   std::allocator<dice::ref2::world::IPortalEventCallback*> >*>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::set<dice::ref2::world::IPortalEventCallback*,
   std::less<dice::ref2::world::IPortalEventCallback*>,
   std::allocator<dice::ref2::world::IPortalEventCallback*> >**,
   std::vector<std::set<dice::ref2::world::IPortalEventCallback*,
   std::less<dice::ref2::world::IPortalEventCallback*>,
   std::allocator<dice::ref2::world::IPortalEventCallback*> >*,
   std::allocator<std::set<dice::ref2::world::IPortalEventCallback*,
   std::less<dice::ref2::world::IPortalEventCallback*>,
   std::allocator<dice::ref2::world::IPortalEventCallback*> >*> > >,
   std::set<dice::ref2::world::IPortalEventCallback*,
   std::less<dice::ref2::world::IPortalEventCallback*>,
   std::allocator<dice::ref2::world::IPortalEventCallback*> >* const&) */

void __thiscall
std::
vector<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*,std::allocator<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*>>
::_M_insert_aux(vector<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*,std::allocator<std::set<dice::ref2::world::IPortalEventCallback*,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>*>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint __n;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t __n_00;
  void *local_18;
  int local_14;
  
  puVar4 = *(undefined4 **)(this + 4);
  if (puVar4 == *(undefined4 **)(this + 8)) {
    iVar2 = (int)puVar4 - *(int *)this >> 2;
    local_14 = 1;
    if (iVar2 != 0) {
      local_14 = iVar2 * 2;
    }
    local_18 = (void *)0x0;
    if (local_14 != 0) {
      local_18 = (void *)__default_alloc_template<true,0>::allocate(local_14 << 2);
    }
    __n_00 = (int)param_2 - (int)*(void **)this;
    memmove(local_18,*(void **)this,__n_00);
    puVar4 = (undefined4 *)((int)local_18 + __n_00);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *param_3;
    }
    iVar2 = *(int *)(this + 4);
    memmove(puVar4 + 1,param_2,iVar2 - (int)param_2);
    iVar3 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar3 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar3 << 2);
    }
    *(int *)(this + 4) = (int)(puVar4 + 1) + (iVar2 - (int)param_2);
    *(void **)this = local_18;
    *(void **)(this + 8) = (void *)((int)local_18 + local_14 * 4);
  }
  else {
    iVar2 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = puVar4[-1];
      iVar2 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar2 + 4;
    uVar1 = *param_3;
    __n = (iVar2 + -4) - (int)param_2 & 0xfffffffc;
    memmove((void *)(iVar2 - __n),param_2,__n);
    *param_2 = uVar1;
  }
  return;
}

