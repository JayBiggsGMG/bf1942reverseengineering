// Original: fromTransform
// Cleaned: fromTransform
// Address: 0x0865E8C0


/* dice::ref2::PlanePolygon::fromTransform(dice::ref2::Mat4 const&) */

PlanePolygon * __thiscall dice::ref2::PlanePolygon::fromTransform(PlanePolygon *this,Mat4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  PlanePolygon *this_00;
  int *piVar4;
  undefined4 local_74;
  undefined4 local_70;
  int *local_6c;
  int *local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  int *local_3c;
  void *local_2c [7];
  
  local_2c[0] = (void *)std::
                        __simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>
                        ::allocate(1);
  *(void **)local_2c[0] = local_2c[0];
  *(void **)((int)local_2c[0] + 4) = local_2c[0];
  local_74 = 0;
  local_70 = 0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0.0;
  this_00 = operator_new(4);
  PlanePolygon(this_00);
  local_3c = (int *)**(int **)this;
  local_5c = *(int **)this;
  if (local_3c != local_5c) {
    do {
      vec2ToVec3XZ((Vec2 *)(local_3c + 2),(Vec3 *)&local_4c);
      local_5c = (int *)local_4c;
      local_58 = local_48;
      local_54 = local_44;
      fVar2 = *(float *)(param_1 + 4) * local_4c;
      fVar3 = local_4c * *(float *)(param_1 + 8);
      local_4c = *(float *)param_1 * local_4c + *(float *)(param_1 + 0x10) * local_48 +
                 *(float *)(param_1 + 0x20) * local_44 + *(float *)(param_1 + 0x30);
      fVar1 = local_48 * *(float *)(param_1 + 0x18);
      local_48 = fVar2 + *(float *)(param_1 + 0x14) * local_48 +
                 *(float *)(param_1 + 0x24) * local_44 + *(float *)(param_1 + 0x34);
      local_44 = fVar3 + fVar1 + local_44 * *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x38);
      vec3ToVec2XZ((Vec3 *)&local_4c,(Vec2 *)&local_74);
      local_6c = local_2c[0];
      piVar4 = (int *)std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::_M_create_node
                                ((list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)local_2c
                                 ,(Vec2 *)&local_74);
      *piVar4 = (int)local_6c;
      piVar4[1] = *(int *)((int)local_6c + 4);
      **(int **)((int)local_6c + 4) = (int)piVar4;
      *(int **)((int)local_6c + 4) = piVar4;
      local_6c = local_3c;
      local_3c = (int *)*local_3c;
      local_5c = *(int **)this;
    } while (local_3c != local_5c);
  }
  setVertices(this_00,(list *)local_2c);
  std::_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::clear
            ((_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)local_2c);
  std::__default_alloc_template<true,0>::deallocate(local_2c[0],0x10);
  return this_00;
}

