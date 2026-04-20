// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083C8F40


/* std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >, unsigned int,
   dice::ref2::geom::GridCollisionLeaf const&) */

void __thiscall
std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
::_M_fill_insert(vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>
                 *this,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  GridCollisionLeaf *pGVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint *puVar5;
  void *pvVar6;
  GridCollisionLeaf *this_00;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  GridCollisionLeaf *pGVar11;
  void *pvVar12;
  void *__dest;
  size_t __n;
  uint in_stack_ffffff64;
  ushort uVar13;
  uint local_88;
  uint local_78;
  undefined4 *local_74;
  undefined4 local_70 [5];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  void *local_40;
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  void *local_2c;
  void *local_28;
  int local_24;
  
  puVar3 = param_4;
  if (param_3 != 0) {
    if ((uint)(*(int *)(this + 8) - *(int *)(this + 4) >> 6) < param_3) {
      puVar5 = &param_3;
      local_78 = *(int *)(this + 4) - *(int *)this >> 6;
      if (param_3 <= local_78) {
        puVar5 = &local_78;
      }
      iVar9 = local_78 + *puVar5;
      local_88 = 0;
      if (iVar9 != 0) {
        in_stack_ffffff64 = iVar9 * 0x40;
        local_88 = __default_alloc_template<true,0>::allocate(in_stack_ffffff64);
      }
      uVar10 = local_88;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>>
                (local_70,*(undefined4 *)this,param_2,local_88,in_stack_ffffff64 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,unsigned_int,dice::ref2::geom::GridCollisionLeaf>
                (local_70,local_70[0],param_3,puVar3,uVar10 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>>
                (local_70,param_2,*(undefined4 *)(this + 4),local_70[0],(uint)puVar3 & 0xffff0000);
      this_00 = *(GridCollisionLeaf **)this;
      pGVar2 = *(GridCollisionLeaf **)(this + 4);
      if (this_00 != pGVar2) {
        do {
          pGVar11 = this_00 + 0x40;
          dice::ref2::geom::GridCollisionLeaf::~GridCollisionLeaf(this_00);
          this_00 = pGVar11;
        } while (pGVar11 != pGVar2);
        this_00 = *(GridCollisionLeaf **)this;
      }
      iVar7 = *(int *)(this + 8) - (int)this_00 >> 6;
      if (iVar7 != 0) {
        __default_alloc_template<true,0>::deallocate(this_00,iVar7 << 6);
      }
      *(uint *)this = local_88;
      *(undefined4 *)(this + 4) = local_70[0];
      *(uint *)(this + 8) = local_88 + iVar9 * 0x40;
    }
    else {
      local_5c = *param_4;
      local_58 = param_4[1];
      local_54 = param_4[2];
      local_50 = param_4[3];
      local_4c = param_4[4];
      pvVar12 = (void *)0x0;
      local_48 = param_4[5];
      local_44 = *(undefined1 *)(param_4 + 6);
      iVar9 = param_4[8];
      pvVar6 = (void *)param_4[7];
      iVar7 = iVar9 - (int)pvVar6 >> 2;
      local_40 = (void *)0x0;
      local_3c = (void *)0x0;
      local_38 = (void *)0x0;
      if (iVar7 != 0) {
        pvVar12 = (void *)__default_alloc_template<true,0>::allocate(iVar7 * 4);
        iVar9 = puVar3[8];
        pvVar6 = (void *)puVar3[7];
      }
      local_38 = (void *)((int)pvVar12 + iVar7 * 4);
      iVar7 = (iVar9 - (int)pvVar6) + (int)pvVar12;
      __dest = (void *)0x0;
      local_40 = pvVar12;
      local_3c = pvVar12;
      memmove(pvVar12,pvVar6,iVar9 - (int)pvVar6);
      iVar9 = puVar3[0xb];
      pvVar6 = (void *)puVar3[10];
      iVar8 = iVar9 - (int)pvVar6 >> 1;
      local_34 = (void *)0x0;
      local_30 = (void *)0x0;
      local_2c = (void *)0x0;
      local_3c = (void *)iVar7;
      if (iVar8 != 0) {
        __dest = (void *)__default_alloc_template<true,0>::allocate(iVar8 * 2);
        pvVar6 = (void *)puVar3[10];
        iVar9 = puVar3[0xb];
      }
      pvVar12 = (void *)((int)__dest + iVar8 * 2);
      local_34 = __dest;
      local_30 = __dest;
      local_2c = pvVar12;
      memmove(__dest,pvVar6,iVar9 - (int)pvVar6);
      uVar13 = (ushort)((uint)pvVar12 >> 0x10);
      local_30 = (void *)((iVar9 - (int)pvVar6) + (int)__dest);
      _Vector_base<unsigned_int,std::allocator<unsigned_int>>::_Vector_base
                ((uint)&local_28,(allocator *)((int)(puVar3[0xe] - puVar3[0xd]) >> 2));
      __n = puVar3[0xe] - (int)puVar3[0xd];
      iVar9 = (int)local_28 + __n;
      memmove(local_28,(void *)puVar3[0xd],__n);
      puVar3 = *(undefined4 **)(this + 4);
      uVar10 = (int)puVar3 - param_2 >> 6;
      local_24 = iVar9;
      if (param_3 < uVar10) {
        __uninitialized_copy_aux<dice::ref2::geom::GridCollisionLeaf*,dice::ref2::geom::GridCollisionLeaf*>
                  (puVar3 + param_3 * -0x10,puVar3,puVar3,(uint)uVar13 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x40;
        iVar9 = (int)(puVar3 + param_3 * -0x10) - param_2 >> 6;
        local_74 = puVar3;
        puVar3 = puVar3 + param_3 * -0x10;
        for (; 0 < iVar9; iVar9 = iVar9 + -1) {
          uVar1 = puVar3[-0x10];
          local_74[-0xf] = puVar3[-0xf];
          local_74[-0x10] = uVar1;
          uVar1 = puVar3[-0xd];
          local_74[-0xe] = puVar3[-0xe];
          local_74[-0xd] = uVar1;
          local_74[-0xc] = puVar3[-0xc];
          local_74[-0xb] = puVar3[-0xb];
          *(undefined1 *)(local_74 + -10) = *(undefined1 *)(puVar3 + -10);
          vector<unsigned_int,std::allocator<unsigned_int>>::operator=
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)(local_74 + -9),
                     (vector *)(puVar3 + -9));
          vector<unsigned_short,std::allocator<unsigned_short>>::operator=
                    ((vector<unsigned_short,std::allocator<unsigned_short>> *)(local_74 + -6),
                     (vector *)(puVar3 + -6));
          vector<unsigned_int,std::allocator<unsigned_int>>::operator=
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)(local_74 + -3),
                     (vector *)(puVar3 + -3));
          local_74 = local_74 + -0x10;
          puVar3 = puVar3 + -0x10;
        }
        uVar4 = param_3 * 0x40;
        puVar3 = (undefined4 *)(param_2 + uVar4);
      }
      else {
        uVar4 = (uint)uVar13 << 0x10;
        __uninitialized_fill_n_aux<dice::ref2::geom::GridCollisionLeaf*,unsigned_int,dice::ref2::geom::GridCollisionLeaf>
                  (puVar3,param_3 - uVar10,&local_5c,uVar4);
        iVar9 = (param_3 - uVar10) * 0x40 + *(int *)(this + 4);
        *(int *)(this + 4) = iVar9;
        uVar4 = uVar4 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,dice::ref2::geom::GridCollisionLeaf*>
                  (param_2,puVar3,iVar9,uVar4);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar10 * 0x40;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,dice::ref2::geom::GridCollisionLeaf>
                (param_2,puVar3,&local_5c,uVar4);
      dice::ref2::geom::GridCollisionLeaf::~GridCollisionLeaf((GridCollisionLeaf *)&local_5c);
    }
  }
  return;
}

