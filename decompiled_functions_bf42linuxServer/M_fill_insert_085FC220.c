// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x085FC220


/* std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,
   std::vector<dice::bf::ai::AStarLocalSearch::Restriction,
   std::allocator<dice::bf::ai::AStarLocalSearch::Restriction> > >, unsigned int,
   dice::bf::ai::AStarLocalSearch::Restriction const&) */

void __thiscall
std::
vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
::_M_fill_insert(vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>
                 *this,int param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 in_stack_ffffffa4;
  _Lock *this_00;
  undefined4 in_stack_ffffffb0;
  ushort uVar12;
  uint uVar11;
  uint local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  puVar6 = param_4;
  uVar12 = (ushort)((uint)in_stack_ffffffa4 >> 0x10);
  if (param_3 != 0) {
    iVar8 = *(int *)(this + 4);
    if ((uint)(*(int *)(this + 8) - iVar8 >> 4) < param_3) {
      puVar5 = &param_3;
      local_38 = iVar8 - *(int *)this >> 4;
      if (param_3 <= local_38) {
        puVar5 = &local_38;
      }
      puVar7 = (undefined4 *)0x0;
      iVar8 = local_38 + *puVar5;
      if (iVar8 != 0) {
        uVar9 = iVar8 * 0x10;
        if (__default_alloc_template<true,0>::_S_force_new == 0) {
          pcVar4 = getenv("GLIBCPP_FORCE_NEW");
          if (pcVar4 == (char *)0x0) {
            iVar3 = -1;
          }
          else {
            iVar3 = 1;
          }
          LOCK();
          __default_alloc_template<true,0>::_S_force_new =
               __default_alloc_template<true,0>::_S_force_new + iVar3;
          UNLOCK();
        }
        if ((uVar9 < 0x81) && (__default_alloc_template<true,0>::_S_force_new < 1)) {
          iVar3 = (uVar9 + 7 >> 3) * 4;
          __default_alloc_template<true,0>::_Lock::_Lock((_Lock *)&local_2c);
          puVar7 = *(undefined4 **)(ios::vtable + iVar3 + 0xc);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)__default_alloc_template<true,0>::_S_refill(uVar9);
          }
          else {
            *(undefined4 *)(ios::vtable + iVar3 + 0xc) = *puVar7;
          }
          if (puVar7 == (undefined4 *)0x0) {
            __throw_bad_alloc();
          }
          this_00 = (_Lock *)&local_2c;
          __default_alloc_template<true,0>::_Lock::~_Lock(this_00);
          uVar12 = (ushort)((uint)this_00 >> 0x10);
        }
        else {
          puVar7 = operator_new(uVar9);
          uVar12 = (ushort)(uVar9 >> 0x10);
        }
      }
      puVar10 = puVar7;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>>
                (&local_30,*(undefined4 *)this,param_2,puVar7,(uint)uVar12 << 0x10);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,unsigned_int,dice::bf::ai::AStarLocalSearch::Restriction>
                (&local_30,local_30,param_3,puVar6,(uint)puVar10 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>>
                (&local_30,param_2,*(undefined4 *)(this + 4),local_30,(uint)puVar6 & 0xffff0000);
      pvVar1 = *(void **)this;
      for (pvVar2 = pvVar1; pvVar2 != *(void **)(this + 4); pvVar2 = (void *)((int)pvVar2 + 0x10)) {
      }
      iVar3 = *(int *)(this + 8) - (int)pvVar1 >> 4;
      if (iVar3 != 0) {
        __default_alloc_template<true,0>::deallocate(pvVar1,iVar3 << 4);
      }
      *(undefined4 **)this = puVar7;
      *(undefined4 *)(this + 4) = local_30;
      *(undefined4 **)(this + 8) = puVar7 + iVar8 * 4;
    }
    else {
      local_2c = *param_4;
      local_28 = param_4[1];
      local_24 = param_4[2];
      local_20 = param_4[3];
      puVar6 = *(undefined4 **)(this + 4);
      uVar9 = (int)puVar6 - param_2 >> 4;
      uVar12 = (ushort)((uint)in_stack_ffffffb0 >> 0x10);
      if (param_3 < uVar9) {
        __uninitialized_copy_aux<dice::bf::ai::AStarLocalSearch::Restriction*,dice::bf::ai::AStarLocalSearch::Restriction*>
                  (iVar8 + param_3 * -0x10,iVar8,iVar8,(uint)uVar12 << 0x10);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 0x10;
        iVar8 = (int)(puVar6 + param_3 * -4) - param_2 >> 4;
        puVar7 = puVar6;
        puVar6 = puVar6 + param_3 * -4;
        for (; 0 < iVar8; iVar8 = iVar8 + -1) {
          puVar7[-4] = puVar6[-4];
          puVar7[-3] = puVar6[-3];
          puVar7[-2] = puVar6[-2];
          puVar7[-1] = puVar6[-1];
          puVar7 = puVar7 + -4;
          puVar6 = puVar6 + -4;
        }
        puVar6 = (undefined4 *)(param_2 + param_3 * 0x10);
        local_34 = puVar7;
      }
      else {
        uVar11 = (uint)uVar12 << 0x10;
        __uninitialized_fill_n_aux<dice::bf::ai::AStarLocalSearch::Restriction*,unsigned_int,dice::bf::ai::AStarLocalSearch::Restriction>
                  (iVar8,param_3 - uVar9,&local_2c,uVar11);
        iVar8 = (param_3 - uVar9) * 0x10 + *(int *)(this + 4);
        *(int *)(this + 4) = iVar8;
        puVar7 = (undefined4 *)(uVar11 & 0xffff0000);
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,dice::bf::ai::AStarLocalSearch::Restriction*>
                  (param_2,puVar6,iVar8,puVar7);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar9 * 0x10;
      }
      fill<__gnu_cxx::__normal_iterator<dice::bf::ai::AStarLocalSearch::Restriction*,std::vector<dice::bf::ai::AStarLocalSearch::Restriction,std::allocator<dice::bf::ai::AStarLocalSearch::Restriction>>>,dice::bf::ai::AStarLocalSearch::Restriction>
                (param_2,puVar6,&local_2c,puVar7);
    }
  }
  return;
}

