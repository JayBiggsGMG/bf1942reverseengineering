// Original: _M_fill_insert
// Cleaned: fill::insert
// Address: 0x0838B680


/* std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh> >
   >::_M_fill_insert(__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>*,
   std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh>,
   std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,
   &dice::ref2::geom::IID_ICollisionMesh> > > >, unsigned int,
   dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh, &dice::ref2::geom::IID_ICollisionMesh>
   const&) */

void __thiscall
std::
vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>
::_M_fill_insert(vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>
                 *this,int param_2,uint param_3,int *param_4)

{
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *pSVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *this_00;
  SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> *pSVar5;
  uint uVar6;
  int *piVar7;
  uint in_stack_ffffffa4;
  int local_4c;
  uint local_44;
  uint local_34;
  undefined4 local_30;
  int *local_2c [7];
  
  piVar7 = param_4;
  if (param_3 != 0) {
    local_4c = *(int *)(this + 4);
    if ((uint)(*(int *)(this + 8) - local_4c >> 2) < param_3) {
      puVar4 = &param_3;
      local_34 = local_4c - *(int *)this >> 2;
      if (param_3 <= local_34) {
        puVar4 = &local_34;
      }
      iVar2 = local_34 + *puVar4;
      local_44 = 0;
      if (iVar2 != 0) {
        in_stack_ffffffa4 = iVar2 * 4;
        local_44 = __default_alloc_template<true,0>::allocate(in_stack_ffffffa4);
      }
      uVar6 = local_44;
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>>,__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>>>
                (&local_30,*(undefined4 *)this,param_2,local_44,in_stack_ffffffa4 & 0xffff0000);
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>>,unsigned_int,dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>
                (&local_30,local_30,param_3,piVar7,uVar6 & 0xffff0000);
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>>,__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>>>
                (&local_30,param_2,*(undefined4 *)(this + 4),local_30,(uint)piVar7 & 0xffff0000);
      this_00 = *(SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>
                  **)this;
      pSVar1 = *(SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh> **
                )(this + 4);
      if (this_00 != pSVar1) {
        do {
          pSVar5 = this_00 + 4;
          dice::ref2::
          SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>::
          ~SmartItf(this_00);
          this_00 = pSVar5;
        } while (pSVar5 != pSVar1);
        this_00 = *(SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>
                    **)this;
      }
      iVar3 = *(int *)(this + 8) - (int)this_00 >> 2;
      if (iVar3 != 0) {
        __default_alloc_template<true,0>::deallocate(this_00,iVar3 << 2);
      }
      *(uint *)this = local_44;
      *(undefined4 *)(this + 4) = local_30;
      *(uint *)(this + 8) = local_44 + iVar2 * 4;
    }
    else {
      local_2c[0] = (int *)*param_4;
      if (local_2c[0] != (int *)0x0) {
        (**(code **)*local_2c[0])(local_2c[0]);
        local_4c = *(int *)(this + 4);
      }
      iVar2 = *(int *)(this + 4);
      uVar6 = iVar2 - param_2 >> 2;
      if (param_3 < uVar6) {
        __uninitialized_copy_aux<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*>
                  (local_4c + param_3 * -4,local_4c,local_4c,0);
        *(uint *)(this + 4) = *(int *)(this + 4) + param_3 * 4;
        __copy_backward<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*>
                  (param_2,iVar2 + param_3 * -4,iVar2,0);
        iVar2 = param_2 + param_3 * 4;
      }
      else {
        __uninitialized_fill_n_aux<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,unsigned_int,dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>
                  (local_4c,param_3 - uVar6,local_2c,0);
        iVar3 = *(int *)(this + 4) + (param_3 - uVar6) * 4;
        *(int *)(this + 4) = iVar3;
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>>,dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*>
                  (param_2,iVar2,iVar3,0);
        *(uint *)(this + 4) = *(int *)(this + 4) + uVar6 * 4;
      }
      fill<__gnu_cxx::__normal_iterator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>*,std::vector<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>,std::allocator<dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>>>,dice::ref2::SmartItf<dice::ref2::geom::ICollisionMesh,&dice::ref2::geom::IID_ICollisionMesh>>
                (param_2,iVar2,local_2c);
      if (local_2c[0] != (int *)0x0) {
        (**(code **)(*local_2c[0] + 4))(local_2c[0]);
      }
    }
  }
  return;
}

