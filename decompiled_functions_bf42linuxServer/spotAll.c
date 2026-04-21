// Original: spotAll
// Cleaned: spotAll
// Address: 0x0865CE60


/* dice::bf::ai::Opening::spotAll(dice::ref2::Vec2&, dice::ref2::Vec2&, dice::ref2::Vec2&,
   std::list<dice::bf::ai::Opening*, std::allocator<dice::bf::ai::Opening*> >*,
   std::list<dice::bf::ai::Opening*, std::allocator<dice::bf::ai::Opening*> >*,
   dice::ref2::PlanePolygon&, dice::ref2::Pos3&) */

list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> * __thiscall
dice::bf::ai::Opening::spotAll
          (Opening *this,Vec2 *param_1,Vec2 *param_2,Vec2 *param_3,list *param_4,list *param_5,
          PlanePolygon *param_6,Pos3 *param_7)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *this_00;
  undefined4 uVar6;
  undefined4 *puVar7;
  list *plVar8;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  int local_e4;
  int local_e0;
  int *local_dc [4];
  _List_node *local_cc [4];
  undefined4 local_bc [4];
  undefined4 local_ac;
  int *local_9c;
  _List_node *local_8c;
  int *local_7c;
  int *local_6c;
  float local_68;
  float local_64;
  int *local_5c;
  float local_58;
  float local_54;
  int *local_4c;
  float local_48;
  float local_44;
  int *local_3c;
  int *local_2c;
  
  local_100 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_ec = 0;
  local_e8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_fc = 0;
  local_f8 = 0;
  local_104 = 0;
  ref2::pos3ToPos2XZ(this + 0x1c,(Pos2 *)&local_104);
  this_00 = operator_new(4);
  uVar6 = std::__default_alloc_template<true,0>::allocate(0x10);
  *(undefined4 *)this_00 = uVar6;
  *(undefined4 *)uVar6 = uVar6;
  *(int *)(*(int *)this_00 + 4) = *(int *)this_00;
  local_6c = (int *)(*(float *)param_7 - *(float *)(this + 0x1c));
  local_68 = *(float *)(param_7 + 4) - *(float *)(this + 0x20);
  local_64 = *(float *)(param_7 + 8) - *(float *)(this + 0x24);
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  local_4c = local_6c;
  local_48 = local_68;
  local_44 = local_64;
  ref2::vec3ToVec2XZ((Vec3 *)&local_4c,(Vec2 *)&local_fc);
  local_6c = *(int **)param_5;
  local_2c = (int *)*local_6c;
  if (local_2c != local_6c) {
    do {
      cVar4 = isInside((Opening *)local_2c[2],param_1,param_2,(Vec2 *)&local_e4);
      cVar5 = isInside((Opening *)local_2c[2],param_1,param_3,(Vec2 *)&local_ec);
      if (cVar4 == '\0') {
        bVar3 = true;
        cVar4 = ref2::PlanePolygon::intersects(param_6,(Vec2 *)&local_e4,(Pos2 *)&local_104);
        if (cVar4 != '\0') {
          bVar3 = false;
          local_6c = *(int **)param_4;
          local_3c = (int *)*local_6c;
          if (local_3c != local_6c) {
            do {
              cVar4 = isInside((Opening *)local_2c[2],param_1,param_2,(Vec2 *)&local_e4);
              if (cVar4 == '\0') {
                bVar3 = true;
                break;
              }
              local_3c = (int *)*local_3c;
              local_6c = *(int **)param_4;
            } while (local_3c != local_6c);
          }
        }
        if (bVar3) {
          return this_00;
        }
      }
      else {
        local_e4 = *(int *)param_2;
        local_e0 = *(int *)(param_2 + 4);
      }
      if (cVar5 != '\0') {
        local_ec = *(undefined4 *)param_3;
        local_e8 = *(undefined4 *)(param_3 + 4);
      }
      local_9c = *(int **)param_5;
      local_4c = (int *)*local_9c;
      local_8c = (_List_node *)local_4c;
      if ((local_4c != local_9c) && (local_4c[2] != local_2c[2])) {
        do {
          local_8c = *(_List_node **)local_8c;
          if (local_8c == (_List_node *)local_9c) break;
        } while (*(int *)((int)local_8c + 8) != local_2c[2]);
      }
      local_5c = (int *)local_8c;
      local_7c = local_9c;
      local_6c = local_9c;
      if ((_List_node *)local_9c == local_8c) {
        local_8c = (_List_node *)**(int **)param_4;
        local_9c = (int *)std::list<dice::bf::ai::Opening*,std::allocator<dice::bf::ai::Opening*>>::
                          _M_create_node((list<dice::bf::ai::Opening*,std::allocator<dice::bf::ai::Opening*>>
                                          *)param_4,(Opening **)(local_2c + 2));
        *local_9c = (int)local_8c;
        local_9c[1] = *(int *)((int)local_8c + 4);
        **(int **)((int)local_8c + 4) = (int)local_9c;
        *(int **)((int)local_8c + 4) = local_9c;
        plVar8 = param_4;
        puVar7 = (undefined4 *)
                 spotAll((Opening *)local_2c[2],param_1,(Vec2 *)&local_e4,(Vec2 *)&local_ec,param_4,
                         param_5,param_6,param_7);
        local_dc[0] = (int *)**(int **)this_00;
        local_cc[0] = *(_List_node **)*puVar7;
        local_bc[0] = *puVar7;
        local_ac = local_bc[0];
        local_9c = local_dc[0];
        local_8c = local_cc[0];
        std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::
        _M_insert_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2&,dice::ref2::Vec2*>>
                  (this_00,local_dc,local_cc,local_bc,(uint)plVar8 & 0xffff0000);
        local_cc[0] = (_List_node *)**(undefined4 **)param_4;
        iVar1 = *(int *)local_cc[0];
        piVar2 = *(int **)(local_cc[0] + 4);
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        std::
        __simple_alloc<std::_List_node<dice::bf::ai::Opening*>,std::__default_alloc_template<true,0>>
        ::deallocate(local_cc[0],1);
      }
      else {
        local_8c = *(_List_node **)this_00;
        local_9c = (int *)std::
                          __simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>
                          ::allocate(1);
        if (local_9c != (int *)0xfffffff8) {
          local_9c[3] = local_e0;
          local_9c[2] = local_e4;
        }
        *local_9c = (int)local_8c;
        local_9c[1] = *(int *)((int)local_8c + 4);
        **(int **)((int)local_8c + 4) = (int)local_9c;
        *(int **)((int)local_8c + 4) = local_9c;
        local_8c = *(_List_node **)this_00;
        local_9c = (int *)std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::
                          _M_create_node(this_00,(Vec2 *)&local_ec);
        *local_9c = (int)local_8c;
        local_9c[1] = *(int *)(local_8c + 4);
        **(int **)(local_8c + 4) = (int)local_9c;
        *(int **)(local_8c + 4) = local_9c;
      }
      local_dc[0] = local_2c;
      local_2c = (int *)*local_2c;
      local_6c = *(int **)param_5;
    } while (local_2c != local_6c);
  }
  return this_00;
}

