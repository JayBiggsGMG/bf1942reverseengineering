// Original: getScaledVertices
// Cleaned: getScaledVertices
// Address: 0x0865EAB0


/* dice::ref2::PlanePolygon::getScaledVertices(std::list<dice::ref2::Vec2,
   std::allocator<dice::ref2::Vec2> >&, dice::ref2::Vec2 const&) */

void __thiscall
dice::ref2::PlanePolygon::getScaledVertices(PlanePolygon *this,list *param_1,Vec2 *param_2)

{
  int *piVar1;
  float local_54;
  float local_50;
  int local_4c;
  int *local_3c;
  int *local_2c;
  
  local_50 = 0.0;
  local_54 = 0.0;
  std::_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::clear
            ((_List_base<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)param_1);
  local_2c = (int *)**(int **)this;
  local_3c = *(int **)this;
  if (local_2c != local_3c) {
    do {
      local_54 = *(float *)param_2 * (float)local_2c[2];
      local_50 = *(float *)(param_2 + 4) * (float)local_2c[3];
      local_4c = *(int *)param_1;
      piVar1 = (int *)std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::_M_create_node
                                ((list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)param_1,
                                 (Vec2 *)&local_54);
      *piVar1 = local_4c;
      piVar1[1] = *(int *)(local_4c + 4);
      **(int **)(local_4c + 4) = (int)piVar1;
      *(int **)(local_4c + 4) = piVar1;
      local_2c = (int *)*local_2c;
      local_3c = *(int **)this;
    } while (local_2c != local_3c);
  }
  return;
}

