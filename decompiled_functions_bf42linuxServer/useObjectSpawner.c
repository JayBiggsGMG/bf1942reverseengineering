// Original: useObjectSpawner
// Cleaned: useObjectSpawner
// Address: 0x0815F3E0


/* dice::bf::GameServer::useObjectSpawner(dice::ref2::Pos3) */

void dice::bf::GameServer::useObjectSpawner
               (undefined4 param_1,float param_2,float param_3,float param_4)

{
  ObjectSpawner *this;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 uVar8;
  longdouble lVar9;
  _Rb_tree_node *local_40;
  _Rb_tree_node *local_3c;
  float local_38;
  float local_34;
  _Rb_tree_node *local_2c;
  int local_28;
  
  piVar6 = (int *)(**(code **)(*ref2::world::objectManager + 0xa4))(ref2::world::objectManager);
  local_2c = (_Rb_tree_node *)0x0;
  local_2c = (_Rb_tree_node *)std::__default_alloc_template<true,0>::allocate(0x18);
  local_28 = 0;
  if (*(int *)(*piVar6 + 4) == 0) {
    *(undefined4 *)local_2c = 0;
    *(undefined4 *)(local_2c + 4) = 0;
    *(_Rb_tree_node **)(local_2c + 8) = local_2c;
    *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
  }
  else {
    *(undefined4 *)local_2c = 0;
    uVar8 = std::
            _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
            ::_M_copy((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
                       *)&local_2c,*(_Rb_tree_node **)(*piVar6 + 4),local_2c);
    *(undefined4 *)(local_2c + 4) = uVar8;
    iVar4 = *(int *)(local_2c + 4);
    for (iVar5 = *(int *)(*(int *)(local_2c + 4) + 8); iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
      iVar4 = iVar5;
    }
    *(int *)(local_2c + 8) = iVar4;
    iVar4 = *(int *)(local_2c + 4);
    for (iVar5 = *(int *)(*(int *)(local_2c + 4) + 0xc); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0xc))
    {
      iVar4 = iVar5;
    }
    *(int *)(local_2c + 0xc) = iVar4;
  }
  local_28 = piVar6[1];
  local_40 = *(_Rb_tree_node **)(local_2c + 8);
  if (local_40 != local_2c) {
    do {
      this = *(ObjectSpawner **)(local_40 + 0x14);
      local_3c = local_2c;
      pfVar7 = (float *)(**(code **)(*(int *)this + 0x38))(this);
      local_3c = (_Rb_tree_node *)(*pfVar7 - param_2);
      local_38 = pfVar7[1] - param_3;
      local_34 = pfVar7[2] - param_4;
      fVar1 = (float)local_3c * (float)local_3c;
      fVar3 = local_38 * local_38;
      fVar2 = local_34 * local_34;
      lVar9 = (longdouble)ref2::world::ObjectSpawner::getUseButtonRadius(this);
      if ((longdouble)(fVar1 + fVar3 + fVar2) < lVar9) {
        this[0x14c] = (ObjectSpawner)0x1;
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_40);
    } while (local_40 != local_2c);
  }
  local_3c = local_2c;
  if (local_28 != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::world::IObject*>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>>
    ::_M_erase(*(_Rb_tree_node **)(local_2c + 4));
    *(_Rb_tree_node **)(local_2c + 8) = local_2c;
    *(undefined4 *)(local_2c + 4) = 0;
    *(_Rb_tree_node **)(local_2c + 0xc) = local_2c;
    local_28 = 0;
  }
  std::
  __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::world::IObject*>>,std::__default_alloc_template<true,0>>
  ::deallocate(local_2c,1);
  return;
}

