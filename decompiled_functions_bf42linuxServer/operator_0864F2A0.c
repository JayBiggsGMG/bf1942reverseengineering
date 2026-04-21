// Original: operator=
// Cleaned: operator
// Address: 0x0864F2A0


/* std::vector<dice::bf::ai::AIStrategicObject*, std::allocator<dice::bf::ai::AIStrategicObject*>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<dice::bf::ai::AIStrategicObject*,
   std::allocator<dice::bf::ai::AIStrategicObject*> > const&) */

vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>> *
__thiscall
std::vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>::
operator=(vector<dice::bf::ai::AIStrategicObject*,std::allocator<dice::bf::ai::AIStrategicObject*>>
          *this,vector *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *__src;
  size_t __n;
  void *__dest;
  void *local_18;
  
  if (param_1 != (vector *)this) {
    __src = *(void **)param_1;
    __n = *(int *)(param_1 + 4) - (int)__src;
    uVar3 = (int)__n >> 2;
    __dest = *(void **)this;
    if ((uint)(*(int *)(this + 8) - (int)__dest >> 2) < uVar3) {
      local_18 = (void *)0x0;
      if (uVar3 != 0) {
        local_18 = (void *)__default_alloc_template<true,0>::allocate(uVar3 << 2);
      }
      memmove(local_18,__src,__n);
      iVar1 = *(int *)(this + 8) - (int)*(void **)this >> 2;
      if (iVar1 != 0) {
        __default_alloc_template<true,0>::deallocate(*(void **)this,iVar1 << 2);
      }
      *(void **)this = local_18;
      *(void **)(this + 8) = (void *)((int)local_18 + uVar3 * 4);
    }
    else {
      uVar2 = *(int *)(this + 4) - (int)__dest >> 2;
      if (uVar2 < uVar3) {
        memmove(__dest,__src,uVar2 << 2);
        __dest = *(void **)(this + 4);
        __src = (void *)(((int)__dest - *(int *)this & 0xfffffffcU) + *(int *)param_1);
        __n = *(int *)(param_1 + 4) - (int)__src;
      }
      memmove(__dest,__src,__n);
    }
    *(uint *)(this + 4) = *(int *)this + uVar3 * 4;
  }
  return this;
}

