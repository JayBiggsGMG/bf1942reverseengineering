// Original: _M_insert_aux
// Cleaned: M::insert
// Address: 0x083CEA70


/* std::vector<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> >,
   std::allocator<std::vector<dice::ref2::Vec3, std::allocator<dice::ref2::Vec3> > >
   >::_M_insert_aux(__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >*, std::vector<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> >, std::allocator<std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > > > >, std::vector<dice::ref2::Vec3,
   std::allocator<dice::ref2::Vec3> > const&) */

void __thiscall
std::
vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
::_M_insert_aux(vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>
                *this,vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *param_2,
               uint *param_3)

{
  int *piVar1;
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *pvVar2;
  uint uVar3;
  Vec3 *pVVar4;
  int iVar5;
  int iVar6;
  vector *pvVar7;
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *pvVar8;
  uint uVar9;
  uint in_stack_ffffff94;
  uint in_stack_ffffff9c;
  uint in_stack_ffffffa0;
  uint local_54;
  int local_50;
  int *local_40 [5];
  Vec3 *local_2c;
  Vec3 *local_28;
  Vec3 *local_24;
  
  piVar1 = *(int **)(this + 4);
  if (piVar1 == *(int **)(this + 8)) {
    iVar5 = (int)piVar1 - *(int *)this >> 2;
    local_50 = 1;
    if (iVar5 * -0x55555555 != 0) {
      local_50 = iVar5 * 0x55555556;
    }
    local_54 = 0;
    if (local_50 != 0) {
      in_stack_ffffff94 = local_50 * 0xc;
      local_54 = __default_alloc_template<true,0>::allocate(in_stack_ffffff94);
    }
    uVar9 = local_54;
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>>
              (local_40,*(undefined4 *)this,param_2,local_54,in_stack_ffffff94 & 0xffff0000);
    piVar1 = local_40[0];
    if (local_40[0] != (int *)0x0) {
      local_40[0][2] = 0;
      uVar9 = *param_3;
      uVar3 = param_3[1];
      *local_40[0] = 0;
      iVar6 = (int)(uVar3 - uVar9) >> 2;
      local_40[0][1] = 0;
      iVar5 = __simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::allocate
                        (iVar6 * -0x55555555);
      *piVar1 = iVar5;
      piVar1[1] = iVar5;
      piVar1[2] = iVar5 + iVar6 * 4;
      uVar9 = *param_3;
      pVVar4 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                         (uVar9,param_3[1],iVar5,in_stack_ffffff9c & 0xffff0000);
      piVar1[1] = (int)pVVar4;
    }
    __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>,__gnu_cxx::__normal_iterator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>*,std::vector<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>,std::allocator<std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>>>>
              (local_40,param_2,*(undefined4 *)(this + 4),piVar1 + 3,uVar9 & 0xffff0000);
    pvVar2 = *(vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> **)(this + 4);
    for (pvVar8 = *(vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> **)this;
        pvVar8 != pvVar2; pvVar8 = pvVar8 + 0xc) {
      vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector(pvVar8);
    }
    iVar5 = *(int *)(this + 8) - (int)*(void **)this >> 2;
    if (iVar5 * -0x55555555 != 0) {
      __default_alloc_template<true,0>::deallocate(*(void **)this,iVar5 * 4);
    }
    *(int **)(this + 4) = local_40[0];
    *(uint *)this = local_54;
    *(uint *)(this + 8) = local_54 + local_50 * 0xc;
  }
  else {
    iVar5 = 0;
    if (piVar1 != (int *)0x0) {
      iVar6 = piVar1[-2] - piVar1[-3] >> 2;
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      iVar5 = __simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::allocate
                        (iVar6 * -0x55555555);
      *piVar1 = iVar5;
      piVar1[1] = iVar5;
      piVar1[2] = iVar5 + iVar6 * 4;
      in_stack_ffffffa0 = in_stack_ffffffa0 & 0xffff0000;
      pVVar4 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                         (piVar1[-3],piVar1[-2],iVar5,in_stack_ffffffa0);
      piVar1[1] = (int)pVVar4;
      iVar5 = *(int *)(this + 4);
    }
    *(int *)(this + 4) = iVar5 + 0xc;
    local_24 = (Vec3 *)0x0;
    iVar5 = (int)(param_3[1] - *param_3) >> 2;
    local_2c = (Vec3 *)0x0;
    local_28 = (Vec3 *)0x0;
    local_2c = (Vec3 *)__simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::
                       allocate(iVar5 * -0x55555555);
    local_24 = local_2c + iVar5 * 4;
    local_28 = local_2c;
    local_28 = __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::Vec3_const*,std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>>,dice::ref2::Vec3*>
                         (*param_3,param_3[1],local_2c,in_stack_ffffffa0 & 0xffff0000);
    pvVar7 = (vector *)(*(int *)(this + 4) + -0x18);
    pvVar8 = (vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)
             (*(int *)(this + 4) + -0xc);
    for (iVar5 = ((int)pvVar7 - (int)param_2 >> 2) * -0x55555555; 0 < iVar5; iVar5 = iVar5 + -1) {
      pvVar7 = pvVar7 + -0xc;
      pvVar8 = pvVar8 + -0xc;
      vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=(pvVar8,pvVar7);
    }
    vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=
              (param_2,(vector *)&local_2c);
    for (pVVar4 = local_2c; pVVar4 != local_28; pVVar4 = pVVar4 + 0xc) {
    }
    __simple_alloc<dice::ref2::Vec3,std::__default_alloc_template<true,0>>::deallocate
              (local_2c,((int)local_24 - (int)local_2c >> 2) * -0x55555555);
  }
  return;
}

