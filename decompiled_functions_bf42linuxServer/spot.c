// Original: spot
// Cleaned: spot
// Address: 0x0865CB00


/* dice::bf::ai::Opening::spot(dice::ref2::Vec2&, dice::ref2::Vec2&,
   std::list<dice::bf::ai::Opening*, std::allocator<dice::bf::ai::Opening*> >*,
   std::list<dice::bf::ai::Opening*, std::allocator<dice::bf::ai::Opening*> >*,
   dice::ref2::PlanePolygon&, dice::ref2::Pos3&) */

undefined4 __thiscall
dice::bf::ai::Opening::spot
          (Opening *this,Vec2 *param_1,Vec2 *param_2,list *param_3,list *param_4,
          PlanePolygon *param_5,Pos3 *param_6)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int *local_ac;
  _List_node *local_9c;
  int *local_8c;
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
  
  local_c8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_cc = 0;
  ref2::pos3ToPos2XZ(this + 0x1c,(Pos2 *)&local_cc);
  local_6c = (int *)(*(float *)param_6 - *(float *)(this + 0x1c));
  local_68 = *(float *)(param_6 + 4) - *(float *)(this + 0x20);
  local_64 = *(float *)(param_6 + 8) - *(float *)(this + 0x24);
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  local_4c = local_6c;
  local_48 = local_68;
  local_44 = local_64;
  ref2::vec3ToVec2XZ((Vec3 *)&local_4c,(Vec2 *)&local_c4);
  local_6c = *(int **)param_4;
  local_2c = (int *)*local_6c;
  if (local_2c != local_6c) {
    do {
      cVar4 = isInside((Opening *)local_2c[2],param_1,param_2,(Vec2 *)&local_b4);
      piVar2 = local_2c;
      if (cVar4 == '\0') {
        cVar4 = ref2::PlanePolygon::intersects(param_5,(Vec2 *)&local_b4,(Pos2 *)&local_cc);
        if (cVar4 == '\0') {
          return 0;
        }
        bVar3 = false;
        local_ac = *(int **)param_3;
        local_3c = (int *)*local_ac;
        if (local_3c != local_ac) {
          do {
            cVar4 = isInside((Opening *)local_2c[2],param_1,param_2,(Vec2 *)&local_b4);
            if (cVar4 == '\0') {
              bVar3 = true;
              break;
            }
            local_3c = (int *)*local_3c;
            local_ac = *(int **)param_3;
          } while (local_3c != local_ac);
        }
        if (!bVar3) {
          local_9c = (_List_node *)**(int **)param_3;
          local_ac = (int *)std::list<dice::bf::ai::Opening*,std::allocator<dice::bf::ai::Opening*>>
                            ::_M_create_node((list<dice::bf::ai::Opening*,std::allocator<dice::bf::ai::Opening*>>
                                              *)param_3,(Opening **)(local_2c + 2));
          *local_ac = (int)local_9c;
          local_ac[1] = *(int *)((int)local_9c + 4);
          **(undefined4 **)((int)local_9c + 4) = local_ac;
          *(int **)((int)local_9c + 4) = local_ac;
          cVar4 = spot((Opening *)local_2c[2],param_1,param_2,param_3,param_4,param_5,param_6);
          if (cVar4 != '\0') {
            return 1;
          }
          local_9c = (_List_node *)**(int **)param_3;
          piVar2 = *(int **)(local_9c + 4);
          iVar1 = *(int *)local_9c;
          *piVar2 = iVar1;
          *(int **)(iVar1 + 4) = piVar2;
          goto LAB_0865cce9;
        }
      }
      else {
        local_9c = *(_List_node **)param_4;
        local_4c = *(int **)local_9c;
        local_8c = local_4c;
        if (((_List_node *)local_4c != local_9c) && (local_4c[2] != local_2c[2])) {
          do {
            local_8c = (int *)*local_8c;
            if ((_List_node *)local_8c == local_9c) break;
          } while (local_8c[2] != local_2c[2]);
        }
        local_5c = local_8c;
        if (local_9c != (_List_node *)local_8c) {
          return 1;
        }
        local_8c = (int *)**(int **)param_3;
        local_7c = (int *)local_9c;
        local_6c = (int *)local_9c;
        local_9c = (_List_node *)std::__default_alloc_template<true,0>::allocate(0xc);
        if (local_9c != (_List_node *)0xfffffff8) {
          *(int *)((int)local_9c + 8) = piVar2[2];
        }
        *(int **)local_9c = local_8c;
        *(int *)((int)local_9c + 4) = *(int *)((int)local_8c + 4);
        **(int **)((int)local_8c + 4) = (int)local_9c;
        *(_List_node **)((int)local_8c + 4) = local_9c;
        cVar4 = spot((Opening *)local_2c[2],param_1,param_2,param_3,param_4,param_5,param_6);
        if (cVar4 != '\0') {
          return 1;
        }
        local_9c = (_List_node *)**(int **)param_3;
        iVar1 = *(int *)local_9c;
        piVar2 = *(int **)(local_9c + 4);
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
LAB_0865cce9:
        std::
        __simple_alloc<std::_List_node<dice::bf::ai::Opening*>,std::__default_alloc_template<true,0>>
        ::deallocate(local_9c,1);
      }
      local_ac = local_2c;
      local_2c = (int *)*local_2c;
      local_6c = *(int **)param_4;
    } while (local_2c != local_6c);
  }
  return 0;
}

