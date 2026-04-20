// Original: _M_assign_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2&,dice::ref2::Vec2*>>
// Cleaned: ref2::Vec2
// Address: 0x0865EF90


/* void std::list<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2>
   >::_M_assign_dispatch<std::_List_iterator<dice::ref2::Vec2, dice::ref2::Vec2&, dice::ref2::Vec2*>
   >(std::_List_iterator<dice::ref2::Vec2, dice::ref2::Vec2&, dice::ref2::Vec2*>,
   std::_List_iterator<dice::ref2::Vec2, dice::ref2::Vec2&, dice::ref2::Vec2*>, __false_type) */

void std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::
     _M_assign_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2&,dice::ref2::Vec2*>>
               (int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint in_stack_ffffff54;
  int *local_9c [4];
  int *local_8c [4];
  int *local_7c [4];
  int *local_6c [4];
  int *local_5c [4];
  int *local_4c [4];
  int *local_3c;
  int *local_2c;
  
  local_2c = *(int **)*param_1;
  local_9c[0] = (int *)*param_1;
  if (local_2c == local_9c[0]) {
    local_8c[0] = (int *)*param_2;
    local_7c[0] = (int *)*param_3;
  }
  else {
    local_8c[0] = (int *)*param_2;
    local_7c[0] = (int *)*param_3;
    if (local_8c[0] != local_7c[0]) {
      do {
        iVar1 = local_8c[0][3];
        local_2c[2] = local_8c[0][2];
        local_2c[3] = iVar1;
        local_2c = (int *)*local_2c;
        local_8c[0] = *(int **)*param_2;
        *param_2 = (int)local_8c[0];
        if (local_2c == local_9c[0]) {
          local_7c[0] = (int *)*param_3;
          break;
        }
        local_7c[0] = (int *)*param_3;
      } while (local_8c[0] != local_7c[0]);
    }
  }
  local_3c = local_9c[0];
  if (local_8c[0] == local_7c[0]) {
    local_6c[0] = local_2c;
    local_5c[0] = local_9c[0];
    erase(local_4c,param_1,local_6c,local_5c);
  }
  else {
    local_6c[0] = local_9c[0];
    local_5c[0] = local_8c[0];
    local_4c[0] = local_7c[0];
    _M_insert_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2&,dice::ref2::Vec2*>>
              (param_1,local_9c,local_8c,local_7c,in_stack_ffffff54 & 0xffff0000);
  }
  return;
}

