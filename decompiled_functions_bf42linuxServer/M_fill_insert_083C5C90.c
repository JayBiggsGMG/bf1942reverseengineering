// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x083C5C90


/* std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,
   std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> > >, unsigned int,
   dice::ref2::geom::VertexDifNormal2SetTex2D const&) */

void __thiscall
std::
vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
::_M_fill_insert(vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
                 *this,int param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint in_stack_ffffff64;
  undefined4 in_stack_ffffff70;
  ushort uVar11;
  uint local_7c;
  undefined4 *local_74;
  uint local_58;
  undefined4 *local_54;
  undefined4 local_50;
  undefined4 local_4c [15];
  
  puVar8 = param_4;
  if (param_3 != 0) {
    iVar2 = *(int *)(this + 4);
    if ((uint)((*(int *)(this + 8) - iVar2 >> 2) * -0x45d1745d) < param_3) {
      puVar6 = &param_3;
      local_58 = (iVar2 - *(int *)this >> 2) * -0x45d1745d;
      if (param_3 <= local_58) {
        puVar6 = &local_58;
      }
      iVar2 = local_58 + *puVar6;
      local_7c = 0;
      if (iVar2 != 0) {
        in_stack_ffffff64 = iVar2 * 0x2c;
        local_7c = __default_alloc_template<true,0>::allocate(in_stack_ffffff64);
      }
      uVar5 = local_7c;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>>
                (&local_50,*(undefined4 *)this,param_2,local_7c,in_stack_ffffff64 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>,unsigned_int,dice::ref2::geom::VertexDifNormal2SetTex2D>
                (&local_50,local_50,param_3,puVar8,uVar5 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>>
                (&local_50,param_2,*(undefined4 *)(this + 4),local_50,(uint)puVar8 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar3 = pvVar1; pvVar3 != *(void **)(this + 4); pvVar3 = (void *)((int)pvVar3 + 0x2c)) {
      }
      iVar4 = *(int *)(this + 8) - (int)pvVar1 >> 2;
      if (iVar4 * 0x45d1745d != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar4 * 4);
      }
      *(uint *)this = local_7c;
      *(undefined4 *)(this + 4) = local_50;
      *(uint *)(this + 8) = local_7c + iVar2 * 0x2c;
    }
    else {
      puVar9 = local_4c;
      for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      local_74 = *(undefined4 **)(this + 4);
      iVar7 = (int)local_74 - param_2 >> 2;
      iVar4 = iVar7 * 0x45d1745d;
      uVar11 = (ushort)((uint)in_stack_ffffff70 >> 0x10);
      if ((uint)(iVar7 * -0x45d1745d) < param_3 || -param_3 == iVar4) {
        uVar5 = (uint)uVar11 << 0x10;
        __uninitialized_fill_n_aux<dice::ref2::geom::VertexDifNormal2SetTex2D*,unsigned_int,dice::ref2::geom::VertexDifNormal2SetTex2D>
                  (iVar2,param_3 + iVar4,local_4c,uVar5);
        iVar2 = *(int *)(this + 4) + (param_3 + iVar4) * 0x2c;
        *(int *)(this + 4) = iVar2;
        uVar5 = uVar5 & 0xffff0000;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>,dice::ref2::geom::VertexDifNormal2SetTex2D*>
                  (param_2,local_74,iVar2,uVar5);
        *(int *)(this + 4) = *(int *)(this + 4) + iVar7 * 4;
      }
      else {
        __uninitialized_copy_aux<dice::ref2::geom::VertexDifNormal2SetTex2D*,dice::ref2::geom::VertexDifNormal2SetTex2D*>
                  (iVar2 + param_3 * -0x2c,iVar2,iVar2,(uint)uVar11 << 0x10);
        uVar5 = *(int *)(this + 4) + param_3 * 0x2c;
        *(uint *)(this + 4) = uVar5;
        puVar8 = local_74 + param_3 * -0xb;
        iVar2 = ((int)puVar8 - param_2 >> 2) * -0x45d1745d;
        if (0 < iVar2) {
          do {
            puVar8 = puVar8 + -0xb;
            local_74 = local_74 + -0xb;
            iVar2 = iVar2 + -1;
            puVar9 = puVar8;
            puVar10 = local_74;
            for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
          } while (0 < iVar2);
          uVar5 = 0;
        }
        local_54 = local_74;
        local_74 = (undefined4 *)(param_2 + param_3 * 0x2c);
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexDifNormal2SetTex2D*,std::vector<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>>,dice::ref2::geom::VertexDifNormal2SetTex2D>
                (param_2,local_74,local_4c,uVar5);
    }
  }
  return;
}

