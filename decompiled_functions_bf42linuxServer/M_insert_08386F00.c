// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x08386F00


/* std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,
   std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexHashTable::ComboVtx*,
   std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,
   std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx> > >,
   dice::ref2::geom::VertexHashTable::ComboVtx const&) */

void __thiscall
std::
vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
::_M_insert_aux(vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>
                *this,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 in_stack_ffffff94;
  ushort uVar10;
  _Lock *this_00;
  undefined4 *local_48;
  int local_40;
  undefined4 *local_30;
  _Lock local_2c [28];
  
  uVar10 = (ushort)((uint)in_stack_ffffff94 >> 0x10);
  puVar9 = *(undefined4 **)(this + 4);
  if (puVar9 == *(undefined4 **)(this + 8)) {
    iVar8 = (int)puVar9 - *(int *)this >> 4;
    local_40 = 1;
    if (iVar8 != 0) {
      local_40 = iVar8 * 2;
    }
    local_48 = (undefined4 *)0x0;
    if (local_40 != 0) {
      uVar6 = local_40 * 0x10;
      if (__default_alloc_template<true,0>::_S_force_new == 0) {
        pcVar7 = getenv("GLIBCPP_FORCE_NEW");
        if (pcVar7 == (char *)0x0) {
          iVar8 = -1;
        }
        else {
          iVar8 = 1;
        }
        LOCK();
        __default_alloc_template<true,0>::_S_force_new =
             __default_alloc_template<true,0>::_S_force_new + iVar8;
        UNLOCK();
      }
      if ((uVar6 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
        iVar8 = (uVar6 + 7 >> 3) * 4;
        __default_alloc_template<true,0>::_Lock::_Lock(local_2c);
        local_48 = *(undefined4 **)(ios::vtable + iVar8 + 0xc);
        if (local_48 == (undefined4 *)0x0) {
          local_48 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar6);
        }
        else {
          *(undefined4 *)(ios::vtable + iVar8 + 0xc) = *local_48;
        }
        if (local_48 == (undefined4 *)0x0) {
          __throw_bad_alloc();
        }
        this_00 = local_2c;
        __default_alloc_template<true,0>::_Lock::~_Lock(this_00);
        uVar10 = (ushort)((uint)this_00 >> 0x10);
      }
      else {
        local_48 = operator_new(uVar6);
        uVar10 = (ushort)(uVar6 >> 0x10);
      }
    }
    puVar9 = local_48;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexHashTable::ComboVtx*,std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexHashTable::ComboVtx*,std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>>>
              (&local_30,*(undefined4 *)this,param_2,local_48,(uint)uVar10 << 0x10);
    if (local_30 != (undefined4 *)0x0) {
      *local_30 = *param_3;
      local_30[1] = param_3[1];
      local_30[2] = param_3[2];
      local_30[3] = param_3[3];
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexHashTable::ComboVtx*,std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::VertexHashTable::ComboVtx*,std::vector<dice::ref2::geom::VertexHashTable::ComboVtx,std::allocator<dice::ref2::geom::VertexHashTable::ComboVtx>>>>
              (&local_30,param_2,*(undefined4 *)(this + 4),local_30 + 4,(uint)puVar9 & 0xffff0000);
    for (iVar8 = *(int *)this; iVar8 != *(int *)(this + 4); iVar8 = iVar8 + 0x10) {
    }
    iVar8 = *(int *)(this + 8) - (int)*(void **)this >> 4;
    if (iVar8 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar8 << 4);
    }
    *(undefined4 **)(this + 4) = local_30;
    *(undefined4 **)this = local_48;
    *(undefined4 **)(this + 8) = local_48 + local_40 * 4;
  }
  else {
    iVar8 = 0;
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = puVar9[-4];
      puVar9[1] = puVar9[-3];
      puVar9[2] = puVar9[-2];
      puVar9[3] = puVar9[-1];
      iVar8 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar8 + 0x10;
    uVar1 = *param_3;
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    uVar4 = param_3[3];
    puVar9 = (undefined4 *)(*(int *)(this + 4) + -0x20);
    iVar8 = (int)puVar9 - (int)param_2 >> 4;
    puVar5 = (undefined4 *)(*(int *)(this + 4) + -0x10);
    for (; 0 < iVar8; iVar8 = iVar8 + -1) {
      puVar5[-4] = puVar9[-4];
      puVar5[-3] = puVar9[-3];
      puVar5[-2] = puVar9[-2];
      puVar5[-1] = puVar9[-1];
      puVar9 = puVar9 + -4;
      puVar5 = puVar5 + -4;
    }
    *param_2 = uVar1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
  }
  return;
}

