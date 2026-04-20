// Original: reserve
// Cleaned: reserve
// Address: 0x081AA870


/* std::vector<std::pair<float, dice::ref2::world::IObject*>, std::allocator<std::pair<float,
   dice::ref2::world::IObject*> > >::reserve(unsigned int) */

void __thiscall
std::
vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
::reserve(vector<std::pair<float,dice::ref2::world::IObject*>,std::allocator<std::pair<float,dice::ref2::world::IObject*>>>
          *this,uint param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 in_stack_ffffffe0;
  ushort uVar6;
  int local_18;
  
  uVar6 = (ushort)((uint)in_stack_ffffffe0 >> 0x10);
  if (0x1fffffff < param_1) {
    __throw_length_error("vector::reserve");
  }
  iVar1 = *(int *)this;
  if ((uint)(*(int *)(this + 8) - iVar1 >> 3) < param_1) {
    iVar2 = *(int *)(this + 4);
    local_18 = 0;
    if (param_1 != 0) {
      local_18 = __default_alloc_template<true,0>::allocate(param_1 << 3);
    }
    __uninitialized_copy_aux<std::pair<float,dice::ref2::world::IObject*>*,std::pair<float,dice::ref2::world::IObject*>*>
              (iVar1,iVar2,local_18,(uint)uVar6 << 0x10);
    pvVar3 = *(void **)this;
    for (pvVar4 = pvVar3; pvVar4 != *(void **)(this + 4); pvVar4 = (void *)((int)pvVar4 + 8)) {
    }
    iVar5 = *(int *)(this + 8) - (int)pvVar3 >> 3;
    if (iVar5 != 0) {
      __default_alloc_template<true,0>::deallocate(pvVar3,iVar5 << 3);
    }
    *(int *)this = local_18;
    *(int *)(this + 4) = local_18 + (iVar2 - iVar1 >> 3) * 8;
    *(uint *)(this + 8) = local_18 + param_1 * 8;
  }
  return;
}

